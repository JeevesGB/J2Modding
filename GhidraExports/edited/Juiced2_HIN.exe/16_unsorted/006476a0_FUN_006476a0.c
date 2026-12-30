// FUN_006476a0 at 006476a0

void FUN_006476a0(int param_1,byte *param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_stack_ffffffac;
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = in_EAX - param_1 >> 6;
  iVar2 = (iVar1 + -2) / 2;
  puVar3 = (undefined4 *)(iVar2 * 0x40 + 0x20 + param_1);
  while( true ) {
    FUN_0042a38b(&stack0xffffffac,puVar3 + -8);
    FUN_0040c924(local_44);
    local_34 = *puVar3;
    local_2c = puVar3[2];
    local_28 = puVar3[3];
    local_24 = puVar3[4];
    local_20 = puVar3[5];
    local_1c = puVar3[6];
    FUN_00647730(param_1,iVar1,(uint)*param_2,in_stack_ffffffac);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0x10;
  }
  return;
}

