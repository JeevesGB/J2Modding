// FUN_005777e0 at 005777e0

undefined4 __thiscall FUN_005777e0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)**(undefined4 **)((int)this + 0x20);
  while( true ) {
    if (puVar1 == *(undefined4 **)((int)this + 0x20)) {
      return 0;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (*(undefined4 **)((int)this + 0x34) != puVar1) {
    return 0;
  }
  return 1;
}

