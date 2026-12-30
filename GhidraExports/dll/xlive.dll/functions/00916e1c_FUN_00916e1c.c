// FUN_00916e1c at 00916e1c

undefined4 __thiscall FUN_00916e1c(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x14) < 1)) {
      uVar3 = 0;
    }
    else {
      FUN_00916dd8();
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x38) = 1;
      DVar2 = GetTickCount();
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(DWORD *)(param_1 + 0x4c) = DVar2;
      iVar1 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x48) = iVar1;
      *(undefined4 *)(param_1 + 0x50) = 1;
      *(float *)(param_1 + 0x70) =
           -*(float *)(param_1 + 0x74) * ((float)param_2 / (float)*(int *)(param_1 + 0x54)) *
           (float)*(int *)(param_1 + 0x54);
      *(float *)(param_1 + 0x6c) = (float)iVar1;
      FUN_00916903(iVar1 - param_2,0xffffffff);
    }
  }
  return uVar3;
}

