// FUN_00882df2 at 00882df2

void __thiscall FUN_00882df2(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0x10);
  for (iVar1 = 0x31; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if ((int)param_2[6] < 0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  else {
    *(uint *)(param_1 + 0xd4) = 2 - (uint)((param_2[6] & 0x40000000) != 0);
  }
  FUN_00882310(param_3);
  FUN_00882942();
  local_10 = 0x41040040;
  local_c = 0x40520041;
  local_8 = 0x43e80043;
  FUN_00880f8a(param_1 + 0x10,1,&local_10,3,0);
  return;
}

