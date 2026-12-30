// FUN_00536f10 at 00536f10

void __thiscall FUN_00536f10(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  *(undefined4 *)((int)this + 0x154) = param_1;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x14c) + 0x18))();
  (**(code **)(*piVar1 + 0x11c))
            ((*(int *)(*(int *)((int)this + 0x154) + 0x1ec) << 4) >> 0x16,&param_1);
  (**(code **)(**(int **)((int)this + 0x150) + 0x2c))(unaff_ESI);
  return;
}

