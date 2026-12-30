// FUN_0058a4f0 at 0058a4f0

undefined4 FUN_0058a4f0(int param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = htons(*(u_short *)(in_EAX + 0x48));
  local_10 = CONCAT22(uVar1,(undefined2)local_10);
  iVar2 = Ordinal_24(*(undefined4 *)(*(int *)(param_1 + 0xe4) + 4),param_2,param_3,0,&local_10,0x10)
  ;
  if (iVar2 == -1) {
    Ordinal_27();
    FUN_004320d2();
    return 0;
  }
  return 1;
}

