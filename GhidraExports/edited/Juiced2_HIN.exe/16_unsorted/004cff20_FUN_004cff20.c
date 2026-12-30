// FUN_004cff20 at 004cff20

void FUN_004cff20(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *_Str1;
  int iVar4;
  void *this;
  char *_Str2;
  int local_c;
  int local_8;
  
  piVar2 = param_1;
  iVar3 = FUN_00466e62(param_1[0x10]);
  param_1[0x22] = 0;
  local_8 = iVar3;
  FUN_004ce7b6(param_1,1);
  FUN_00476bac(*(int *)(iVar3 + 0x214));
  iVar3 = param_1[0x15];
  if (iVar3 != 0) {
    FUN_004606ad(iVar3);
    FUN_0056e3b0(iVar3);
    param_1[0x15] = 0;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  local_c = iVar3;
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0x7ffff;
  FUN_005c7fa0(iVar3,0x100);
  FUN_005c7ed0(iVar3,0x1bf);
  FUN_005c7ed0(iVar3,0x1000000);
  piVar1 = param_1 + 0x26;
  iVar3 = *piVar1;
  iVar4 = *(int *)(iVar3 + 8);
  if (iVar4 != iVar3) {
    do {
      iVar3 = *(int *)(iVar4 + 0x18);
      param_1 = (int *)0x0;
      if (*(int *)(iVar4 + 0x1c) - iVar3 >> 2 != 0) {
        do {
          _Str2 = "tyre";
          _Str1 = (char *)(**(code **)(**(int **)(iVar3 + (int)param_1 * 4) + 0x40))();
          iVar3 = __stricmp(_Str1,_Str2);
          if (iVar3 == 0) {
            FUN_005d4320(*(int *)(*(int *)(iVar4 + 0x18) + (int)param_1 * 4),"Normal");
          }
          else {
            (**(code **)(**(int **)(iVar4 + 0x14) + 0x28))
                      (param_1,*(undefined4 *)(*(int *)(iVar4 + 0x18) + (int)param_1 * 4));
          }
          iVar3 = *(int *)(iVar4 + 0x18);
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < (int *)(*(int *)(iVar4 + 0x1c) - iVar3 >> 2));
      }
      iVar4 = FUN_0040ce35();
    } while (iVar4 != *piVar1);
  }
  FUN_004d00c7();
  FUN_00477ea2(this,*(int *)(local_8 + 0x214),0);
  FUN_005ede80(*(int *)(piVar2[0xf] + 0x20));
  FUN_0040c332(&local_c);
  return;
}

