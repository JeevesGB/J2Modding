// FUN_0048956e at 0048956e

void __fastcall FUN_0048956e(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  int in_EAX;
  ulonglong uVar3;
  
  iVar1 = *(int *)(in_EAX + 0x24);
  FUN_00487278(param_1);
  uVar3 = FUN_00497773();
  iVar1 = *(int *)(iVar1 + 0x34);
  if ((float)*(byte *)((int)uVar3 + iVar1) != 255.0) {
    iVar2 = *(int *)(in_EAX + 0x24);
    FUN_00487278(iVar1);
    uVar3 = FUN_00497773();
    this = *(void **)(iVar2 + 0x28);
    FUN_004894f9(this,*(byte *)((int)uVar3 + (int)this) & 1);
  }
  return;
}

