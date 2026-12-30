// FUN_007807b9 at 007807b9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_007807b9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x7807c4;
  puVar3 = (undefined4 *)0x0;
  local_8 = (int *)FUN_0078079c();
  if (local_8 == (int *)0x0) {
LAB_007808b4:
    uVar6 = 0x91;
    uVar5 = 0x41;
LAB_007808d1:
    FUN_00762a94(0x22,0x93,uVar5,s___crypto_x509v3_v3_ncons_c_00c86650,uVar6);
LAB_007808e0:
    if (local_8 != (int *)0x0) {
      FUN_007807a8(local_8);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0078078b(puVar3);
    }
    local_8 = (int *)0x0;
  }
  else {
    local_c = 0;
    iVar1 = FUN_00765e7c(param_3);
    if (0 < iVar1) {
      do {
        puVar3 = (undefined4 *)0x0;
        iVar1 = FUN_00765e8b(param_3,local_c);
        iVar2 = _strncmp(*(char **)(iVar1 + 4),s_permitted_00c86678,9);
        if ((iVar2 == 0) && (*(char *)(*(int *)(iVar1 + 4) + 9) != '\0')) {
          local_14 = *(int *)(iVar1 + 4) + 10;
          piVar4 = local_8;
        }
        else {
          iVar2 = _strncmp(*(char **)(iVar1 + 4),s_excluded_00c8666c,8);
          if ((iVar2 != 0) || (*(char *)(*(int *)(iVar1 + 4) + 8) == '\0')) {
            uVar6 = 0x80;
            uVar5 = 0x8f;
            goto LAB_007808d1;
          }
          piVar4 = local_8 + 1;
          local_14 = *(int *)(iVar1 + 4) + 9;
        }
        local_10 = *(undefined4 *)(iVar1 + 8);
        puVar3 = (undefined4 *)FUN_0078077f();
        iVar1 = FUN_007826e2(*puVar3,param_1,param_2,local_18,1);
        if (iVar1 == 0) goto LAB_007808e0;
        if (*piVar4 == 0) {
          iVar1 = FUN_00765f7b();
          *piVar4 = iVar1;
          if (iVar1 == 0) goto LAB_007808b4;
        }
        iVar1 = FUN_00765e2c(*piVar4,puVar3);
        if (iVar1 == 0) goto LAB_007808b4;
        local_c = local_c + 1;
        iVar1 = FUN_00765e7c(param_3);
      } while (local_c < iVar1);
    }
  }
  return local_8;
}

