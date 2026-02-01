#include <cstdio>
#include <opencv2/core.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>
#include <iostream>
#include "Detector.cpp"
#include "pnp_solver.cpp"


int main(int argc, char ** argv)
{
  (void) argc;
  (void) argv;

  cv::Mat test_image = cv::imread("/home/love/workspace/detector/pkg01_jundetector_cpp/test/1.png");

  rm_auto_aim::Detector::LightParams l_params = {0.1, 0.4, 40.0};
  rm_auto_aim::Detector::ArmorParams a_params = {0.7, 0.8, 3.2, 3.2, 5.5, 35.0};

  rm_auto_aim::Detector detector(160, rm_auto_aim::RED, l_params, a_params);

  std::vector<rm_auto_aim::Armor> detected_armors = detector.detect(test_image);

  detector.drawResults(test_image);
  
  cv::imshow("Detected Armors", test_image);
  cv::waitKey(0);

  std::cout << "hello world pkg01_jundetector_cpp package" << std::endl;

  return 0;
}
