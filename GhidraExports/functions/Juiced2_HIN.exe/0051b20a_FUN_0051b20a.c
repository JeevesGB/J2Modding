// FUN_0051b20a at 0051b20a

void __thiscall FUN_0051b20a(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX + (int)this * 4;
  puVar1 = (uint *)(param_1 + 0x7f8 + (uVar2 >> 5) * 4);
  uVar2 = 1 << ((byte)uVar2 & 0x1f);
  if (param_2 == 0) {
    *puVar1 = *puVar1 & ~uVar2;
  }
  else {
    *puVar1 = *puVar1 | uVar2;
  }
  return;
}

