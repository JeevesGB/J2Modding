// FUN_00892a36 at 00892a36

int __fastcall FUN_00892a36(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_14 = 0;
  local_10 = 0;
  if ((*(int *)(param_1 + 0x458) == 0) && (*(int *)(param_1 + 0x490) == 0)) goto LAB_00892c48;
  FUN_00937725();
  iVar1 = FUN_0086cada(*(int *)(param_1 + 0x490) + *(int *)(param_1 + 0x458),0,0);
  iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
  if (*(int *)(param_1 + 0x490) == 0) {
    uVar3 = FUN_0086b94c(0x28);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x428),uVar3);
LAB_00892b72:
    if (-1 < iVar1) {
      local_8 = 0;
      do {
        if (*(uint *)(param_1 + 0x458) <= local_8) break;
        iVar4 = FUN_009c007f(local_8);
        local_c = (undefined4 *)FUN_0086cc26(*(undefined4 *)(iVar4 + 0x20),0,0);
        if (local_c == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)FUN_00543191(8);
          if (puVar2 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            uVar3 = FUN_009c007f(local_8);
            puVar2[1] = 0;
            *puVar2 = uVar3;
            local_c = puVar2;
          }
          if (local_c == (undefined4 *)0x0) {
            iVar1 = -0x7ff8fff2;
          }
          else {
            iVar1 = FUN_009c396c(&local_c);
            iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
          }
        }
        else {
          uVar3 = FUN_009c007f(local_8);
          *local_c = uVar3;
        }
        if (-1 < iVar1) {
          iVar4 = FUN_009c007f(local_8);
          local_14 = local_14 + *(int *)(iVar4 + 0x14);
        }
        local_8 = local_8 + 1;
      } while (-1 < iVar1);
    }
  }
  else {
    local_8 = 0;
    if (-1 < iVar1) {
      do {
        if (*(uint *)(param_1 + 0x490) <= local_8) break;
        puVar2 = (undefined4 *)FUN_00543191(8);
        if (puVar2 == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        else {
          uVar3 = FUN_009c007f(local_8);
          *puVar2 = 0;
          puVar2[1] = uVar3;
          local_c = puVar2;
        }
        if (local_c == (undefined4 *)0x0) {
          iVar1 = -0x7ff8fff2;
        }
        else {
          iVar1 = FUN_009c396c(&local_c);
          iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
          if (-1 < iVar1) {
            iVar1 = FUN_009c007f(local_8);
            iVar1 = FUN_0086cb58(*(undefined4 *)(iVar1 + 0x20),local_c);
            iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
            if (-1 < iVar1) {
              iVar4 = FUN_009c007f(local_8);
              local_10 = local_10 + *(int *)(iVar4 + 0x14);
            }
          }
        }
        local_8 = local_8 + 1;
      } while (-1 < iVar1);
      goto LAB_00892b72;
    }
  }
  FUN_0086ca9b();
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_00892c48:
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_0087dcf1(&local_20,&DAT_00449674,local_10);
  iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x428),local_20);
  if (-1 < iVar1) {
    FUN_0087cfb6();
    FUN_0087dcf1(&local_20,&DAT_00449674,local_14);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x410),local_20);
  }
  FUN_0087cfb6();
  return iVar1;
}

