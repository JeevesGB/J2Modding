// FUN_008e82d9 at 008e82d9

uint __fastcall FUN_008e82d9(int *param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  
  FUN_0044fc25(2,&DAT_00405dbc);
  uVar4 = 0;
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_004d4d3d(param_1[6],param_1[0xb],param_1[0xc],0);
  if (iVar2 == -1) {
    DVar3 = GetLastError();
    uVar4 = DVar3 | 0x801c0000;
    if (uVar4 == 0x801c2733) {
      return 0;
    }
    if ((int)uVar4 < 0) {
      return uVar4;
    }
  }
  param_1[0xb] = param_1[0xb] + iVar2;
  piVar1 = param_1 + 0xc;
  *piVar1 = *piVar1 - iVar2;
  if ((*piVar1 == 0) && ((undefined4 *)param_1[7] != (undefined4 *)0x0)) {
    *(undefined4 *)param_1[7] = 0;
    *(undefined4 *)(param_1[7] + 4) = 0;
    if (*(HANDLE *)(param_1[7] + 0xc) != (HANDLE)0x0) {
      SetEvent(*(HANDLE *)(param_1[7] + 0xc));
    }
    uVar4 = 2;
  }
  return uVar4;
}

