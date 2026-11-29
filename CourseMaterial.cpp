#include "CourseMaterial.h"
CourseMaterial ::CourseMaterial()
{
    materialId=0;
    title= "";
    fileType= "";
}
CourseMaterial ::~CourseMaterial()
{

}

void CourseMaterial::uploadMaterial()
{
  cout<<"Enter the materialId";
  cin>>materialId;
  cout<<"Enter the Title ";
  getline(cin>>ws,title);
  cout<<"enter th file type (PDF ,Word  )";
  cin>>fileType;
}
void CourseMaterial ::deleteMaterial()
{
    materialId=0;
        title= "";
    fileType= "";
    cout <<"the material was deleted \n";
}