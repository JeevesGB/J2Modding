// FUN_0046b20a at 0046b20a

void __thiscall FUN_0046b20a(void *this,int param_1,uint param_2)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  if (this == (void *)0xffffffff) {
    piVar1 = (int *)(in_EAX * 0x18 + 0x214 + *(int *)(DAT_007a08e8 + 0x84));
    uVar4 = piVar1[1] - *piVar1 >> 2;
    if (uVar4 == 0) {
      puVar3 = (uint *)(param_1 + 0x58 + in_EAX * 4);
      *puVar3 = *puVar3 & 0xfffe01ff;
      goto LAB_0046b25b;
    }
    uVar2 = FUN_004010f2();
    this = *(void **)(*(int *)(*piVar1 + (uVar2 % uVar4) * 4) + 8);
  }
  puVar3 = (uint *)(param_1 + 0x58 + in_EAX * 4);
  *puVar3 = *puVar3 ^ ((int)this << 9 ^ *puVar3) & 0x1fe00;
LAB_0046b25b:
  *puVar3 = (param_2 & 7) << 6 | *puVar3 & 0xfffffe00 | in_EAX & 0x3f;
  return;
}

