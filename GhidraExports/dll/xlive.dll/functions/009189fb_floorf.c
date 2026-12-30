// floorf at 009189fb

/* Library Function - Single Match
    _floorf@4
   
   Library: Visual Studio 2012 Release
   __stdcall floorf,4 */

float10 floorf(float param_1)

{
  double dVar1;
  
  dVar1 = ceil((double)param_1);
  return (float10)(float)dVar1;
}

