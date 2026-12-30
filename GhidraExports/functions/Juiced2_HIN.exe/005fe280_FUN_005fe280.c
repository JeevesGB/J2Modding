// FUN_005fe280 at 005fe280

void FUN_005fe280(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_00401063(0x5c,0x10,0,0,piVar1);
  if (piVar1 != (int *)0x0) {
    piVar3 = param_6;
    if (param_6 != (int *)0x0) {
      InterlockedIncrement(param_6 + 1);
    }
    FUN_005fd9d0(piVar1,param_1,param_2,param_3,param_4,piVar3);
  }
  FUN_00576680();
  if ((param_6 != (int *)0x0) && (uVar2 = InterlockedDecrement(param_6 + 1), (uVar2 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*param_6 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

