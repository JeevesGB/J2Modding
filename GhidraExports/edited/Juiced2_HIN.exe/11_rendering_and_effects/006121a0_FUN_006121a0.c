// FUN_006121a0 at 006121a0

int * FUN_006121a0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int *param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0060d290();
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
    FUN_00613a40(param_6,param_7,param_2,param_1);
    *puVar2 = ThreadCmd_CreateIndexBuffer::vftable;
    puVar2[0x28] = param_2;
    puVar2[0x29] = param_3;
    puVar2[0x2a] = param_4;
    puVar2[0x2b] = param_5;
  }
  FUN_0056e870();
  return param_1;
}

