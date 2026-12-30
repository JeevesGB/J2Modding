// FUN_004abe1d at 004abe1d

void FUN_004abe1d(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  int *piVar6;
  undefined4 *puVar7;
  uint local_18;
  int local_14;
  int local_10;
  int *local_c;
  
  local_18 = 0;
  local_10 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    local_14 = 0;
    do {
      iVar2 = local_14 + 8 + DAT_007992a4;
      iVar1 = *(int *)(iVar2 + 0x10);
      local_c = *(int **)(iVar1 + 0x10);
      piVar5 = *(int **)(*(int *)(iVar1 + 8) * 0x78 + 0xc + DAT_007992b8);
      iVar1 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
      if ((iVar1 != iVar2) && ((*(byte *)(piVar5 + 9) & 0x80) != 0)) {
        if ((uint)(*(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2) < 0x1d) {
          iVar2 = FUN_004ac5e5((int)piVar5,&local_18);
          if (iVar2 == 0) {
            piVar3 = FUN_00571db0();
            piVar6 = (int *)0x0;
            puVar4 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar3);
            if (puVar4 != (undefined4 *)0x0) {
              piVar6 = FUN_004f3744(this,puVar4);
            }
            FUN_004f3eff(piVar6,piVar5,1,1);
            FUN_004a99a3();
            FUN_004ac50f(piVar6);
          }
          else {
LAB_004abf01:
            if ((-1 < (int)local_18) &&
               ((int)local_18 < *(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2)) {
              FUN_004f3eff(*(int **)(*(int *)(in_EAX + 0x68) + local_18 * 4),piVar5,1,1);
            }
          }
        }
        else {
          iVar2 = FUN_004ac5e5((int)piVar5,&local_18);
          if (iVar2 != 0) goto LAB_004abf01;
        }
        if ((uint)(*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2) < 0x14) {
          iVar2 = FUN_004ac59f(local_c,&local_18);
          if (iVar2 == 0) {
            piVar5 = FUN_00571db0();
            puVar7 = (undefined4 *)0x0;
            puVar4 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar5);
            this_00 = extraout_ECX;
            if (puVar4 != (undefined4 *)0x0) {
              puVar7 = FUN_0046a417(puVar4);
              this_00 = extraout_ECX_00;
            }
            FUN_0046ad64(this_00,puVar7,local_c);
            FUN_004a99a3();
            FUN_004ac638(puVar7);
          }
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 0x80;
    } while (local_10 < *(int *)(DAT_007992a4 + 4));
  }
  return;
}

