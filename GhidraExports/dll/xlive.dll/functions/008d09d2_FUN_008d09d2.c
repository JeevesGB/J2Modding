// FUN_008d09d2 at 008d09d2

int __fastcall FUN_008d09d2(DWORD param_1)

{
  uint uVar1;
  int iVar2;
  DWORD local_8;
  
  local_8 = param_1;
  FUN_00883e75(*(undefined4 *)(param_1 + 0x14),DAT_00a7b654 + 0x2e);
  local_8 = GetTickCount();
  uVar1 = FUN_00547c1f(&local_8);
  uVar1 = uVar1 % 0x19;
  if (uVar1 < 0xc) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar1 = uVar1 - 0xc;
  }
  iVar2 = FUN_009c6129(uVar1,(undefined4 *)(param_1 + 0x1c),param_1 + 0x20);
  if ((-1 < iVar2) &&
     (iVar2 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x2c,100,0xffffffff), -1 < iVar2))
  {
    iVar2 = FUN_009c4a44(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
    if (-1 < iVar2) {
      FUN_009c3acd(param_1 + 0x30);
      (**(code **)(*DAT_00a7b654 + 4))(1);
      iVar2 = 0;
    }
  }
  return iVar2;
}

