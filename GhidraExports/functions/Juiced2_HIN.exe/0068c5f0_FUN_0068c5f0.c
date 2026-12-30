// FUN_0068c5f0 at 0068c5f0

void FUN_0068c5f0(int param_1,int *param_2,float param_3)

{
  uint uVar1;
  int unaff_ESI;
  int *piVar2;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
  }
  FUN_0068c080(param_1,piVar2,param_3);
  if (unaff_ESI != 0) {
    FUN_0068c510(unaff_ESI,0);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(param_2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

