// FUN_0069f040 at 0069f040

void __thiscall FUN_0069f040(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = FUN_0069efc0();
  *(undefined4 *)(iVar2 + 0x16ac) = 8;
  *(byte *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) = (byte)param_1;
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  bVar3 = (byte)((uint)param_1 >> 8);
  *(byte *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) = bVar3;
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  *(byte *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) = ~(byte)param_1;
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  *(byte *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) = ~bVar3;
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  iVar1 = *(int *)(iVar2 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *(undefined1 *)(iVar1 + *(int *)(iVar2 + 8)) = *(undefined1 *)this;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    iVar1 = *(int *)(iVar2 + 0x14);
    this = (void *)((int)this + 1);
  }
  return;
}

