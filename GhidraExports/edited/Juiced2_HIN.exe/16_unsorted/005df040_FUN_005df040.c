// FUN_005df040 at 005df040

undefined4 __thiscall FUN_005df040(void *this,undefined4 param_1,undefined4 param_2)

{
  int unaff_EDI;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  (**(code **)(**(int **)((int)this + 8) + 4))(local_10,param_2);
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))(uStack_4);
    return 1;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 4))(uStack_4,param_2);
  return 1;
}

