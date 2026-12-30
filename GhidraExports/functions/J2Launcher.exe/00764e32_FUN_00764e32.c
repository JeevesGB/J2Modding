// FUN_00764e32 at 00764e32

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00764e32(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)*param_2;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  local_10 = puVar1;
  iVar3 = FUN_00766ebd(&local_8,&local_10,param_3,&DAT_00c7f204,param_5,param_6,param_7,param_8);
  if (0 < iVar3) {
    if (*param_1 != 0) {
      FUN_00764df8(param_1,0);
    }
    iVar4 = FUN_00764d88(&local_c,0);
    puVar2 = local_c;
    if ((iVar4 == 0) || (iVar4 = FUN_00769cfc(local_c[2],(int)local_10 - (int)puVar1), iVar4 == 0))
    {
LAB_00764f65:
      FUN_00762a94(0xd,0x9e,0x3a,s___crypto_asn1_x_name_c_00c7f2b8,200);
      iVar3 = 0;
    }
    else {
      puVar7 = puVar1;
      puVar9 = *(undefined4 **)(puVar2[2] + 4);
      for (uVar6 = (uint)((int)local_10 - (int)puVar1) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = (int)local_10 - (int)puVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      iVar8 = 0;
      iVar4 = FUN_00765e7c(local_8);
      if (0 < iVar4) {
        do {
          uVar5 = FUN_00765e8b(local_8,iVar8);
          local_c = (undefined4 *)0x0;
          iVar4 = FUN_00765e7c(uVar5);
          if (0 < iVar4) {
            do {
              iVar4 = FUN_00765e8b(uVar5,local_c);
              *(int *)(iVar4 + 8) = iVar8;
              iVar4 = FUN_00765e2c(*puVar2,iVar4);
              if (iVar4 == 0) goto LAB_00764f65;
              local_c = (undefined4 *)((int)local_c + 1);
              iVar4 = FUN_00765e7c(uVar5);
            } while ((int)local_c < iVar4);
          }
          FUN_00765e5c(uVar5);
          iVar8 = iVar8 + 1;
          iVar4 = FUN_00765e7c(local_8);
        } while (iVar8 < iVar4);
      }
      FUN_00765e5c(local_8);
      puVar2[1] = 0;
      *param_1 = (int)puVar2;
      *param_2 = local_10;
    }
  }
  return iVar3;
}

