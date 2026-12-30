// FUN_00916e99 at 00916e99

undefined4 __thiscall FUN_00916e99(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
    if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x14))) {
      uVar2 = 0;
    }
    else {
      FUN_00916dd8();
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x10) = 2;
      *(undefined4 *)(param_1 + 0x38) = 1;
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x4c) = DVar3;
      iVar1 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x48) = iVar1;
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x50) = 1;
      *(float *)(param_1 + 0x70) =
           ((float)param_2 / (float)*(int *)(param_1 + 0x54)) * *(float *)(param_1 + 0x74) *
           (float)*(int *)(param_1 + 0x54);
      *(float *)(param_1 + 0x6c) = (float)iVar1;
      FUN_00916903(iVar1 + param_2,1);
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

