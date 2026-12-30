// FUN_00612020 at 00612020

int * FUN_00612020(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0060e9c0();
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0xb0);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  puVar2 = (undefined4 *)(iVar1 + local_8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00613730(param_5,param_2,param_1);
    *puVar2 = ThreadCmd_CreateVertexBuffer::vftable;
    puVar2[0x28] = param_2;
    puVar2[0x29] = param_3;
    puVar2[0x2a] = param_4;
  }
  FUN_0056e870();
  return param_1;
}

