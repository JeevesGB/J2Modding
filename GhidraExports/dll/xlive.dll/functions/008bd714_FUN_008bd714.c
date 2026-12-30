// FUN_008bd714 at 008bd714

void __thiscall FUN_008bd714(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_2c [10];
  
  uVar2 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  puVar3 = local_2c + 2;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  do {
    local_2c[8] = 0;
    local_2c[9] = 0;
    iVar1 = FUN_0053bdeb(uVar2,1,local_2c + 8);
    if (-1 < iVar1) {
      local_2c[uVar2 * 2] = local_2c[8];
      local_2c[uVar2 * 2 + 1] = local_2c[9];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  iVar1 = FUN_00540bcf(local_2c,0x23,-(uint)(param_2 != 0) & param_1 + 0x234U);
  if ((-1 < iVar1) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x74) = 1;
  }
  return;
}

