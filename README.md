This was generated thanks to https://github.com/Kitware/vtk-sdk-python-wheel-helper/tree/main/tests/BasicProject

This is meant to integrate few fixes that are available with vtk 9.7.0. (fix gestures handling): https://gitlab.kitware.com/vtk/vtk/-/merge_requests/13428
This also adds Tap and LongTap events forwarding. (maybe in vtk 9.7.1): https://gitlab.kitware.com/vtk/vtk/-/merge_requests/13618

This is used in the mobile medical patient review project, it uses SlicerCore but as Slicer isn't built with vtk 9.7 it should stay with vtk 9.6 and use this repo.
