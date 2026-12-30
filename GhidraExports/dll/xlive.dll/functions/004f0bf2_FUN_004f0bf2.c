// FUN_004f0bf2 at 004f0bf2

void FUN_004f0bf2(LPCWSTR param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_5 = 0;
  if (param_3 != 0) {
    param_2 = param_2 + 4;
    do {
      iVar1 = lstrcmpiW(param_1,(LPCWSTR)(param_2 + 4 + *(int *)(param_2 + 0x20c) * 2));
      if (iVar1 == 0) {
        *(uint *)(param_4 + *param_5 * 4) = uVar2;
        *param_5 = *param_5 + 1;
      }
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 0x214;
    } while (uVar2 < param_3);
  }
  return;
}

