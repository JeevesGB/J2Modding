// FUN_0056b6c0 at 0056b6c0

void FUN_0056b6c0(undefined4 param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = FUN_0056a1a0(*(char **)((int)&PTR_DAT_00775198 + uVar3),1);
    if (iVar2 != 0) {
      FUN_00555530(param_2);
      fVar1 = (float)param_3;
      if (param_3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(iVar2 + 500) = fVar1;
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x28);
  return;
}

