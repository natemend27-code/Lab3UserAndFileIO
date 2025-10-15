#include <iostream> 
#include <fstream> 
#include <cmath>
#include <iomanip>
using namespace std;

class Statistics {
public:
	// calculating the mean
	double calcMean(int nums[], int size) {
		double sum = 0.0;
		for (int i = 0; i < size; i++) {
			sum += nums[i];
		}
		return sum / size;
	}
	// calculating the standard deviation
	double calcStdDev(int nums[], int size, double mean) {
		double sum = 0.0;
		for (int i = 0; i < size; i++) {
			sum += pow(nums[i] - mean, 2);
		}
		return sqrt(sum / size);
	}
};
int main() {
	const int Size = 4;
	int nums[Size] = {0};
	Statistics stats;

	cout << fixed << setprecision(2);

// The Input
	cout << "Enter 4 integers; ";
	for (int i = 0; i < Size; i++) {
		cin >> nums[i];
	}
	double usermean = stats.calcMean(nums, Size);
	double userstddev = stats.calcStdDev(nums, Size, usermean);
	cout << "Mean = " << usermean << endl;
	cout << "Population Standard Deviation = " << userstddev << endl;

	//The Input
	ifstream infile("inMeanStd.dat");
	ofstream outfile("outMeanStd.dat");

	if(!infile) {
		cerr << "Error opening input file" << endl;
		return 1;
	}

	int fileNums[Size];
	for (int i = 0; i < Size; i++) {
		infile >> fileNums[i];
	}

	double fileMean = stats.calcMean(fileNums, Size);
	double fileStdDev = stats.calcStdDev(fileNums, Size, fileMean);

	outfile << fixed << setprecision(2);
	outfile << "File Input Results:\n";
	outfile << "Mean = " << fileMean << endl;
	outfile << "Population Standard Deviation = " << fileStdDev << endl;

	cout << "File Input Results written to outMeanStd.dat" << endl;

	infile.close();
	outfile.close();

	return 0; 


}