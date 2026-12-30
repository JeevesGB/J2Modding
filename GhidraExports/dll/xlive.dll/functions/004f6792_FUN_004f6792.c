// FUN_004f6792 at 004f6792

undefined4 FUN_004f6792(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_005648b3();
  uVar2 = FUN_005648b3();
  uVar3 = FUN_005648b3();
  uVar3 = (uVar3 & 0xff) + ((uVar2 & 0xff) + iVar1 * 0x1000000 >> 8 | (uVar2 & 0xff) * 0x1000000);
  uVar2 = FUN_005648b3();
  uVar2 = (uVar2 & 0xff) + (uVar3 >> 8 | uVar3 * 0x1000000);
  if ((uVar2 >> 8 | uVar2 * 0x1000000) <= param_2) {
    local_8 = 0x80070057;
  }
  return local_8;
}

