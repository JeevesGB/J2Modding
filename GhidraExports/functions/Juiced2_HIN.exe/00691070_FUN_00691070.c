// FUN_00691070 at 00691070

void __thiscall FUN_00691070(void *this,float param_1)

{
  undefined4 *in_EAX;
  undefined4 local_8;
  
  *(undefined4 *)((int)this + 0x20) = *in_EAX;
  *(undefined4 *)((int)this + 0x24) = in_EAX[1];
  *(undefined4 *)((int)this + 0x28) = in_EAX[2];
  local_8 = (undefined4)(longlong)ROUND(param_1 * DAT_0078f2a4);
  *(undefined4 *)((int)this + 0x4c) = local_8;
  return;
}

