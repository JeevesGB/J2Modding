// FUN_00591f40 at 00591f40

void __cdecl FUN_00591f40(void *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0xc);
  if (sVar1 == 0) {
    FUN_00591cb0(param_1,*(int *)(param_4 + 0x14));
  }
  else {
    if (sVar1 == 1) {
      FUN_00591d20(param_1,*(undefined4 **)(param_4 + 0x14),param_3);
      return;
    }
    if (sVar1 == 2) {
      FUN_00591e80(*(int **)(param_4 + 0x14),(int)param_1);
      return;
    }
  }
  return;
}

