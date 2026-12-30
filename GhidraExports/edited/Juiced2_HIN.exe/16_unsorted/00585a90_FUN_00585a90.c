// FUN_00585a90 at 00585a90

undefined4 __thiscall FUN_00585a90(void *this,short param_1,uint param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  short *psVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 local_64 [25];
  
  *(undefined2 *)(in_EAX + 6) = *(undefined2 *)((int)this + 0x38);
  *(short *)(in_EAX + 8) = param_1;
  *(byte *)(in_EAX + 0xb) = *(byte *)(in_EAX + 0xb) & 0xfd | 1;
  *(undefined1 *)(in_EAX + 10) = 0;
  psVar2 = FUN_00581cb0((int)this,param_1);
  if (psVar2 == *(short **)((int)this + 0x5dc)) {
    FUN_004320d2();
    return 0;
  }
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = FUN_00584c40(this,local_64);
  puVar4 = FUN_0057dfd0(iVar1,param_2,param_3);
  FUN_0057e0b0(iVar1,puVar3,puVar4,param_2);
  return 1;
}

