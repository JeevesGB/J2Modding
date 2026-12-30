// FUN_004e8897 at 004e8897

int __thiscall FUN_004e8897(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar4 = param_1 + 1;
  puVar1 = (undefined4 *)(param_2 + 8);
  local_c = 0x104;
  local_8 = param_1;
  iVar2 = FUN_004ec8f8(puVar1,puVar4,&local_c);
  if (iVar2 == -0x7ff8fffe) {
    iVar2 = FUN_004ec52e(param_2,&PTR_PTR_00a62950);
    if (iVar2 < 0) goto LAB_004e8925;
    iVar2 = FUN_004ec8f8(puVar1,puVar4,&local_c);
  }
  if ((-1 < iVar2) && (iVar2 = FUN_009752b8(puVar4,0x104), -1 < iVar2)) {
    puVar4 = local_8 + 0x83;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    *local_8 = 1;
    return iVar2;
  }
LAB_004e8925:
  FUN_004e883c();
  return iVar2;
}

