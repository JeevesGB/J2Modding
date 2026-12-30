// FUN_00890ad8 at 00890ad8

int __fastcall FUN_00890ad8(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if ((bVar1 & 0xc) == 0xc) {
    local_8 = 0;
    iVar2 = FUN_009c6370(*(undefined4 *)(param_1 + 4),PTR_u_SelectGamerzone_xur_00a6b1dc,0,&local_8)
    ;
    if (-1 < iVar2) {
      local_c = 0;
      iVar2 = FUN_0093e5b3(local_8,&local_c);
      if ((-1 < iVar2) &&
         (iVar2 = FUN_009c7e7c(*(undefined4 *)(DAT_00a799b4 + 0x58),*(undefined4 *)(param_1 + 0x474)
                               ,FUN_008905e2,param_1), iVar2 < 0)) {
        return iVar2;
      }
    }
  }
  else {
    local_c = FUN_0086b92a(1,0x28);
    uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x490));
    uVar9 = 1;
    uVar8 = 0;
    uVar7 = 0;
    piVar6 = &local_c;
    uVar5 = 1;
    uVar4 = FUN_0086b94c(0x30);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar5,piVar6,uVar7,uVar8,uVar9);
  }
  return 0;
}

