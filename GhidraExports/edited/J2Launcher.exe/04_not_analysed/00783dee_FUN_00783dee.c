// FUN_00783dee at 00783dee

void __thiscall FUN_00783dee(int param_1,byte *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  while( true ) {
    while (pbVar2 = param_2, uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*pbVar2 * 2),
          (uVar1 & 0x20) != 0) {
      param_2 = pbVar2 + 1;
      if ((*(byte *)(*(int *)(param_1 + 4) + (uint)pbVar2[1] * 2) & 8) == 0) {
        param_2 = pbVar2 + 2;
      }
    }
    if ((uVar1 & 0x307) == 0) break;
    param_2 = pbVar2 + 1;
  }
  return;
}

