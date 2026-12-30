// FUN_00585960 at 00585960

undefined4 __thiscall FUN_00585960(void *this,uint param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  
  if (this == (void *)0x0) {
    return 0;
  }
  *(undefined2 *)((int)this + 6) = *(undefined2 *)(in_EAX + 0x38);
  *(undefined2 *)((int)this + 8) = 0xffff;
  *(byte *)((int)this + 0xb) = *(byte *)((int)this + 0xb) & 0xfd | 1;
  *(undefined1 *)((int)this + 10) = 0;
  puVar1 = FUN_0057dfd0(*(int *)(in_EAX + 0xc),param_1,0);
  FUN_0058a480(puVar1,param_1);
  return 1;
}

