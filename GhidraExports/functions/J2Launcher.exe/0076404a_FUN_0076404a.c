// FUN_0076404a at 0076404a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076404a(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_3c [3];
  uint local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24 [5];
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00769c8d();
  if (iVar1 == 0) {
    FUN_00762a94(0xd,0x6b,0x41,s___crypto_asn1_a_d2i_fp_c_00c7e714,0xa1);
    local_8 = -1;
  }
  else {
    FUN_00762b5e();
LAB_00764090:
    do {
      local_10 = iVar5 - local_8;
      if (local_10 < 9) {
        iVar4 = (local_8 - iVar5) + 8;
        iVar2 = FUN_00769d9f(iVar1,iVar5 + iVar4);
        if (iVar2 == 0) {
          uVar7 = 0xae;
LAB_0076417c:
          uVar6 = 0x41;
        }
        else {
          iVar2 = FUN_00761d53(param_1,*(int *)(iVar1 + 4) + iVar5,iVar4);
          if ((-1 < iVar2) || (local_10 != 0)) {
            if (0 < iVar2) {
              iVar5 = iVar5 + iVar2;
            }
            goto LAB_007640de;
          }
          uVar7 = 0xb4;
LAB_007641d3:
          uVar6 = 0x8e;
        }
        FUN_00762a94(0xd,0x6b,uVar6,s___crypto_asn1_a_d2i_fp_c_00c7e714,uVar7);
LAB_007641e9:
        FUN_00769cc5(iVar1);
        return -1;
      }
LAB_007640de:
      iVar2 = *(int *)(iVar1 + 4) + local_8;
      local_3c[0] = iVar2;
      local_30 = FUN_0076d15e(local_3c,local_24,&local_2c,local_28,iVar5 - local_8);
      if ((char)local_30 < '\0') {
        uVar3 = FUN_00762e09();
        if ((uVar3 & 0xfff) != 0x9b) goto LAB_007641e9;
        FUN_00762b5e();
      }
      local_8 = local_8 + (local_3c[0] - iVar2);
      if ((local_30 & 1) != 0) {
        local_c = local_c + 1;
        goto LAB_00764090;
      }
      if (((local_c == 0) || (local_24[0] != 0)) || (local_2c != 0)) {
        if (iVar5 - local_8 < local_24[0]) {
          iVar2 = (local_24[0] - iVar5) + local_8;
          iVar4 = FUN_00769d9f(iVar1,iVar5 + iVar2);
          if (iVar4 == 0) {
            uVar7 = 0xe5;
            goto LAB_0076417c;
          }
          for (; 0 < iVar2; iVar2 = iVar2 - iVar4) {
            iVar4 = FUN_00761d53(param_1,*(int *)(iVar1 + 4) + iVar5,iVar2);
            if (iVar4 < 1) {
              uVar7 = 0xee;
              goto LAB_007641d3;
            }
            iVar5 = iVar5 + iVar4;
          }
        }
        local_8 = local_8 + local_24[0];
      }
      else {
        local_c = local_c + -1;
      }
    } while (0 < local_c);
    *param_2 = iVar1;
  }
  return local_8;
}

