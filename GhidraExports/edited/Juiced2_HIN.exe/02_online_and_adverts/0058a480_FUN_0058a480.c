// FUN_0058a480 at 0058a480

bool FUN_0058a480(undefined4 param_1,undefined4 param_2)

{
  u_short uVar1;
  int in_EAX;
  int iVar2;
  undefined8 local_14;
  undefined8 local_c;
  
  local_c = 0;
  local_14 = 0xffffffff00000002;
  uVar1 = htons(*(short *)(in_EAX + 0x6c) + 1);
  local_14._0_4_ = CONCAT22(uVar1,(undefined2)local_14);
  iVar2 = Ordinal_24(**(undefined4 **)(in_EAX + 0xe4),param_1,param_2,0,&local_14,0x10);
  return iVar2 != -1;
}

