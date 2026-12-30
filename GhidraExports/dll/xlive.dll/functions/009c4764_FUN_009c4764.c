// FUN_009c4764 at 009c4764

uint __fastcall FUN_009c4764(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [6];
  
  puVar3 = local_1c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_24 = *(undefined4 *)(param_1 + 0x30);
  local_20 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_00540bcf(&local_24,0x24,param_1 + 8);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_005384ef(param_1 + 8,0,0);
    if (uVar1 == 0x3e4) {
      uVar1 = 0x8000000a;
    }
    else if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  return uVar1;
}

