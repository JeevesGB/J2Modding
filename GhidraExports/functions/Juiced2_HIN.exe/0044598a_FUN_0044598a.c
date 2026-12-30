// FUN_0044598a at 0044598a

int __thiscall FUN_0044598a(void *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_0044ac9d((int)this + 0x10);
  FUN_0044ac9d((int)this + 0x38);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  FUN_0040c639();
  FUN_0040c639();
  *(undefined1 *)((int)this + 0x133) = *(undefined1 *)(param_1 + 0x133);
  *(undefined1 *)((int)this + 0x132) = *(undefined1 *)(param_1 + 0x132);
  *(undefined1 *)((int)this + 0x131) = *(undefined1 *)(param_1 + 0x131);
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((int)this + 0x137) = *(undefined1 *)(param_1 + 0x137);
  *(undefined1 *)((int)this + 0x136) = *(undefined1 *)(param_1 + 0x136);
  *(undefined1 *)((int)this + 0x135) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)((int)this + 0x134) = *(undefined1 *)(param_1 + 0x134);
  *(undefined1 *)((int)this + 0x13b) = *(undefined1 *)(param_1 + 0x13b);
  *(undefined1 *)((int)this + 0x13a) = *(undefined1 *)(param_1 + 0x13a);
  *(undefined1 *)((int)this + 0x139) = *(undefined1 *)(param_1 + 0x139);
  *(undefined1 *)((int)this + 0x138) = *(undefined1 *)(param_1 + 0x138);
  *(undefined1 *)((int)this + 0x13f) = *(undefined1 *)(param_1 + 0x13f);
  *(undefined1 *)((int)this + 0x13e) = *(undefined1 *)(param_1 + 0x13e);
  *(undefined1 *)((int)this + 0x13d) = *(undefined1 *)(param_1 + 0x13d);
  *(undefined1 *)((int)this + 0x13c) = *(undefined1 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  puVar3 = (undefined1 *)(param_1 + 0xc0);
  puVar2 = (undefined1 *)((int)this + 0x80);
  iVar1 = 0x20;
  do {
    *puVar2 = puVar2[param_1 - (int)this];
    puVar2[0x20] = puVar3[-0x20];
    puVar2[0x40] = *puVar3;
    puVar2[0x60] = puVar3[0x20];
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined1 *)((int)this + 0x110);
  iVar1 = 0x20;
  do {
    *puVar3 = puVar3[param_1 - (int)this];
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return (int)this;
}

