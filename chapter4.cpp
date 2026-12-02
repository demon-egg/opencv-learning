#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/imgproc.hpp>
#include <iostream>

using namespace cv;
using namespace std;


///////////////  draw shapes and text  //////////////////////

void main() {

	Mat img(512, 512, CV_8UC3, Scalar(0,0,0));

	circle(img, Point(256, 256), 155, Scalar(0, 0, 255), FILLED);
	rectangle(img, Point(130, 130), Point(382, 382), Scalar(255, 0, 0), 3);
	line(img, Point(130, 130), Point(382, 130), Scalar(0, 255, 0), 5);
	line(img, Point(382, 382), Point(382, 382), Scalar(0, 255, 0), 5);


	putText(img, "Andy", Point(210, 256) ,FONT_HERSHEY_DUPLEX, 1.5, Scalar(255, 255, 255), 2);
	imshow("Image", img);
	
	waitKey(0);

}


