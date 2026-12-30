// FUN_00585d60 at 00585d60

undefined4 __thiscall FUN_00585d60(void *this,uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)((int)this + 0x38);
  *(undefined2 *)(param_2 + 8) = 0xffff;
  *(byte *)(param_2 + 0xb) = *(byte *)(param_2 + 0xb) & 0xfd | 1;
  *(undefined1 *)(param_2 + 10) = 0;
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = FUN_0057dfd0(iVar1,in_EAX,param_3);
  FUN_0057e0b0(iVar1,param_1,puVar2,in_EAX);
  return 1;
}

