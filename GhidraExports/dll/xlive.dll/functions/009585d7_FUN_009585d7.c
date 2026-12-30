// FUN_009585d7 at 009585d7

undefined4 __thiscall FUN_009585d7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    iVar1 = param_1 + 0x98;
    FUN_00957d50(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88),param_1 + 0x10
                 ,iVar1);
    D3DXMatrixTranspose(iVar1,iVar1);
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return 0;
}

