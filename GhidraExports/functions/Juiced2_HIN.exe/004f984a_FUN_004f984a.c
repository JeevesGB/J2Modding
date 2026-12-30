// FUN_004f984a at 004f984a

int FUN_004f984a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 0x50);
  iVar3 = iVar1;
  iVar4 = *(int *)(iVar1 + 4);
  while (iVar4 != 0) {
    uVar2 = FUN_004ffb53(param_2);
    if ((char)uVar2 == '\0') {
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
  }
  if (iVar3 != iVar1) {
    uVar2 = FUN_004ffb53((undefined4 *)(iVar3 + 0x10));
    if ((char)uVar2 == '\0') goto LAB_004f9894;
  }
  iVar3 = iVar1;
LAB_004f9894:
  if (iVar3 != *(int *)(param_1 + 0x50)) {
    local_8 = iVar3 + 0x20;
  }
  return local_8;
}

