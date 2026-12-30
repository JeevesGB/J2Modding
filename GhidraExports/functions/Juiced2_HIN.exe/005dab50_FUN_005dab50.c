// FUN_005dab50 at 005dab50

void __thiscall FUN_005dab50(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_007af900 == *(int *)((int)this + 0x10)) {
    FUN_005da930();
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x1c);
  if (param_1 == -1) {
    param_1 = 0;
  }
  iVar2 = *(int *)(DAT_007af28c + 0x44);
  if (*(int *)(iVar1 + 0x54 + iVar2 * 4) != param_1) {
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  *(int *)(iVar1 + 0x54 + iVar2 * 4) = param_1;
  return;
}

