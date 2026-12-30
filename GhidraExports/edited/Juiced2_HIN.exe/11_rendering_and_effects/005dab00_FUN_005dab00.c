// FUN_005dab00 at 005dab00

void __thiscall FUN_005dab00(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_007af900 == *(int *)((int)this + 0x10)) {
    FUN_005da930();
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
  uVar3 = FUN_005dca60(param_1);
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
  }
  iVar2 = *(int *)(DAT_007af28c + 0x44);
  if (*(uint *)(iVar1 + 0x54 + iVar2 * 4) != uVar3) {
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  *(uint *)(iVar1 + 0x54 + iVar2 * 4) = uVar3;
  return;
}

