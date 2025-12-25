#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

struct Pixel {
    int r, g, b;
};

class Image {
public:
    int width, height;
    vector<vector<Pixel>> pixels;

    // Function to load an image
    bool load(const string& filename) {
        ifstream file(filename);
        if (!file.is_open()) return false;

        string format;
        file >> format;
        if (format != "P3") {
            cout << "Error: Only P3 PPM format is supported." << endl;
            return false;
        }

        int maxVal;
        file >> width >> height >> maxVal;

        pixels.resize(height, vector<Pixel>(width));

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                file >> pixels[i][j].r >> pixels[i][j].g >> pixels[i][j].b;
            }
        }
        file.close();
        return true;
    }

    // Function to save an image
    void save(const string& filename) {
        ofstream file(filename);
        file << "P3" << endl;
        file << width << " " << height << endl;
        file << "255" << endl;

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                file << pixels[i][j].r << " " << pixels[i][j].g << " " << pixels[i][j].b << " ";
            }
            file << endl;
        }
        file.close();
        cout << "Image saved to " << filename << endl;
    }

    // Filter: Convert to Grayscale
    void applyGrayscale() {
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                int avg = (pixels[i][j].r + pixels[i][j].g + pixels[i][j].b) / 3;
                pixels[i][j].r = avg;
                pixels[i][j].g = avg;
                pixels[i][j].b = avg;
            }
        }
        cout << "Filter Applied: Grayscale" << endl;
    }

    // Filter: Adjust Brightness
    void adjustBrightness(int value) {
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                pixels[i][j].r = max(0, min(255, pixels[i][j].r + value));
                pixels[i][j].g = max(0, min(255, pixels[i][j].g + value));
                pixels[i][j].b = max(0, min(255, pixels[i][j].b + value));
            }
        }
        cout << "Filter Applied: Brightness Adjusted" << endl;
    }
};

// Helper to create a sample image so the user has something to test
void createSampleImage() {
    ofstream file("sample.ppm");
    file << "P3\n5 5\n255\n";
    // Create a small colorful 5x5 pattern
    for(int i=0; i<25; i++) {
        file << (i*10) << " " << (255 - i*10) << " " << (i*5) << " ";
    }
    file.close();
    cout << "Sample image 'sample.ppm' created successfully.\n";
}

int main() {
    int choice;
    Image img;
    string filename;

    cout << "======================================\n";
    cout << "   CODSOFT TASK 5: IMAGE PROCESSOR    \n";
    cout << "======================================\n";
    
    // Step 1: Create a sample image automatically
    createSampleImage(); 
    
    // Step 2: Load the image
    cout << "Loading 'sample.ppm'...\n";
    if (img.load("sample.ppm")) {
        cout << "Image loaded successfully! (Size: " << img.width << "x" << img.height << ")\n";
    } else {
        cout << "Failed to load image.\n";
        return 1;
    }

    // Step 3: User Menu
    cout << "\nChoose a filter:\n";
    cout << "1. Grayscale\n";
    cout << "2. Brightness +50\n";
    cout << "3. Brightness -50\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) img.applyGrayscale();
    else if (choice == 2) img.adjustBrightness(50);
    else if (choice == 3) img.adjustBrightness(-50);
    else cout << "Invalid choice.\n";

    // Step 4: Save Result
    img.save("output.ppm");
    
    cout << "Done! Open 'output.ppm' to see the result.\n";

    return 0;
}