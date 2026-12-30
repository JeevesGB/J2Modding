// FUN_00771f56 at 00771f56

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00771f56(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 local_18 [2];
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x40);
  local_10 = (undefined4 *)0x0;
  local_8 = 0;
  iVar2 = FUN_00765e7c(param_2);
  if (iVar2 == 0) {
LAB_007720d0:
    local_8 = -1;
    *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 4;
LAB_007720db:
    if (local_10 != (undefined4 *)0x0) {
      FUN_00771f3b(local_10);
    }
    if (local_8 < 1) {
LAB_007720f0:
      FUN_0076602c(piVar1[2],FUN_00771f3b);
      piVar1[2] = 0;
    }
  }
  else {
    iVar2 = FUN_00765cff(&LAB_00771f23);
    piVar1[2] = iVar2;
    local_c = 0;
    iVar2 = FUN_00765e7c(param_2);
    if (0 < iVar2) {
      do {
        puVar3 = (undefined4 *)FUN_00765e8b(param_2,local_c);
        iVar2 = FUN_0076c1d1(puVar3[1]);
        if (iVar2 == 0x2ea) goto LAB_007720d0;
        iVar2 = FUN_0076c1d1(*puVar3);
        if (iVar2 == 0x2ea) goto LAB_007720d0;
        local_18[0] = puVar3[1];
        iVar2 = FUN_0076601a(piVar1[2],local_18);
        if (iVar2 != -1) {
          iVar2 = FUN_00765e8b(piVar1[2],iVar2);
          if (iVar2 != 0) goto LAB_007720d0;
        }
        puVar4 = (uint *)FUN_00768805(piVar1,*puVar3);
        if (puVar4 == (uint *)0x0) {
          if ((uint *)*piVar1 != (uint *)0x0) {
            puVar4 = (uint *)FUN_007713de(0,*puVar3,*(uint *)*piVar1 & 0x10);
            if (puVar4 != (uint *)0x0) {
              puVar4[2] = *(uint *)(*piVar1 + 8);
              *puVar3 = 0;
              *puVar4 = *puVar4 | 6;
              iVar2 = FUN_00765e2c(piVar1[1],puVar4);
              if (iVar2 != 0) goto LAB_00772067;
              FUN_007713a4(puVar4);
            }
            goto LAB_007720f0;
          }
        }
        else {
          *puVar4 = *puVar4 | 1;
LAB_00772067:
          iVar2 = FUN_00765e2c(puVar4[3],puVar3[1]);
          if (iVar2 == 0) goto LAB_007720f0;
          local_10 = (undefined4 *)FUN_007635ad(8,s___crypto_x509v3_pcy_map_c_00c84fec,0x9d);
          if (local_10 == (undefined4 *)0x0) goto LAB_007720f0;
          *local_10 = puVar3[1];
          puVar3[1] = 0;
          local_10[1] = puVar4;
          iVar2 = FUN_00765e2c(piVar1[2],local_10);
          if (iVar2 == 0) goto LAB_007720db;
          local_10 = (undefined4 *)0x0;
        }
        local_c = local_c + 1;
        iVar2 = FUN_00765e7c(param_2);
      } while (local_c < iVar2);
    }
    local_8 = 1;
  }
  FUN_0076602c(param_2,&LAB_0077862d);
  return local_8;
}

