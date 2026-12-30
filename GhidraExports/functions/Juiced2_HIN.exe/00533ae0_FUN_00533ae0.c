// FUN_00533ae0 at 00533ae0

undefined4 __thiscall FUN_00533ae0(void *this,int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  if (*(int *)((int)this + 0x1c) == 0) {
    iVar2 = FUN_00532e00(extraout_ECX);
    *(int *)((int)this + 0x1c) = iVar2;
  }
  if (*(int *)((int)this + 4) != 0) {
    FUN_005397c0(*(int *)((int)this + 4));
    FUN_005395e0();
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(uVar1);
  (**(code **)(**(int **)((int)this + 0x1c) + 8))
            (*(int *)((int)this + 0x18) * *(int *)((int)this + 0x14));
  (**(code **)**(undefined4 **)((int)this + 0x1c))(*(undefined4 *)((int)this + 0x10));
  uVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x58))(0);
  *(undefined4 *)((int)this + 0xa0) = uVar1;
  (**(code **)(**(int **)((int)this + 0x1c) + 0x14))((int)this + 0x30);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x18))(*(undefined4 *)((int)this + 8));
  return 1;
}

