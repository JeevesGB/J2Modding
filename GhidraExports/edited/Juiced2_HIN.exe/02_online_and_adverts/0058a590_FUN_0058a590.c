// FUN_0058a590 at 0058a590

bool FUN_0058a590(int param_1,undefined4 param_2,undefined4 param_3)

{
  u_short uVar1;
  int in_EAX;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  FUN_00589d50();
  local_8 = 0;
  _local_10 = CONCAT44(*(undefined4 *)(in_EAX + 0x40),2);
  uVar1 = htons(*(short *)(in_EAX + 0x48) + 2);
  local_10 = CONCAT22(uVar1,(undefined2)local_10);
  iVar2 = Ordinal_24(*(undefined4 *)(*(int *)(param_1 + 0xe4) + 8),param_2,param_3,0,&local_10,0x10)
  ;
  return iVar2 != -1;
}

