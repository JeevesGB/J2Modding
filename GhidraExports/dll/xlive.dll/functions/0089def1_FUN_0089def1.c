// FUN_0089def1 at 0089def1

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0089def1(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c [2];
  
  puVar1 = PTR_u_Status_xur_00a695c8;
  local_c[1] = 1;
  local_c[0] = param_1;
  uVar2 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
  iVar3 = FUN_0093c158(uVar2,puVar1,local_c + 1,local_c);
  if (-1 < iVar3) {
    FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,local_c[0],*(undefined4 *)(DAT_00a79abc + 0x58));
  }
  return;
}

