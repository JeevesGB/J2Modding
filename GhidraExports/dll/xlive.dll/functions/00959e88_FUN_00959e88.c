// FUN_00959e88 at 00959e88

undefined4 __thiscall FUN_00959e88(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if ((int *)param_1[0xb] != (int *)0x0) {
    local_c = *(int *)param_1[0xb];
    local_10 = 0;
    local_18 = 0;
    if ((param_1[0x3c] & 0x8000) == 0) {
      uVar2 = FUN_0093eb98(local_c);
      uVar3 = FUN_0093e68b(uVar2);
      iVar4 = FUN_00953539(uVar2,uVar3);
      *param_2 = iVar4;
    }
    else {
      while (local_c != 0) {
        local_8 = FUN_0093eb98(local_c);
        iVar4 = FUN_0093e68b(local_8);
        iVar5 = FUN_00953539(local_8,iVar4);
        if ((iVar4 == DAT_00ab6184) && ((*(byte *)(iVar5 + 8) & 1) != 0)) {
          piVar1 = (int *)(iVar5 + 0xa4);
          if (*piVar1 != 0) {
            FUN_00936e40(*piVar1);
            *piVar1 = 0;
          }
          iVar4 = FUN_00937f8a(local_8,iVar4);
          local_14 = 0;
          FUN_00938ce7(*param_1,&local_14);
          FUN_009563a0(piVar1,local_14,*(undefined4 *)(iVar4 + 0xf8));
        }
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffffffe;
        iVar4 = iVar5;
        if (local_10 != 0) {
          *(int *)(local_18 + 0x18) = iVar5;
          iVar4 = local_10;
        }
        local_10 = iVar4;
        *(undefined4 *)(iVar5 + 0x18) = 0;
        FUN_00938da7(local_c,&local_c);
        local_18 = iVar5;
      }
      *param_2 = local_10;
    }
  }
  return 0;
}

