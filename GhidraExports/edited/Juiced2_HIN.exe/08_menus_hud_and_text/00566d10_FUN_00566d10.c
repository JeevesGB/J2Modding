// FUN_00566d10 at 00566d10

void __thiscall FUN_00566d10(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x3c) >> 3 & 0x1f;
  if ((uVar1 == 9) || (uVar1 == 10)) {
    *(char *)(param_1 + 3) = (char)(int)(*(float *)((int)this + 0x28) * 255.0);
  }
  return;
}

