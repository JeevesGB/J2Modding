// FUN_004dd80c at 004dd80c

void __thiscall FUN_004dd80c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_c;
  
  puVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_c = param_2;
  local_2c[2] = 0;
  local_1c = 0x5004004c;
  iVar1 = FUN_00548521(0xfffe07d1,0,1,local_2c,0);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x1b4) = param_2;
  }
  return;
}

