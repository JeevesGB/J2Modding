// FUN_008bf6bc at 008bf6bc

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_008bf6bc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_10 [4];
  int local_c [2];
  
  iVar2 = *(int *)(param_1 + 0x230);
  if (iVar2 == -0x7feaee00) {
    FUN_008be00f();
  }
  else if ((iVar2 != -0x7feaeffe) && (iVar2 != -0x7feaeff9)) {
    iVar3 = 0x28;
    uVar1 = 0;
    do {
      if ((&DAT_0044d670)[uVar1 * 2] == iVar2) {
        iVar3 = *(int *)(&UNK_0044d674 + uVar1 * 8);
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x24);
    if (iVar2 == -0x7feaeffa) {
      if (1 < *(uint *)(param_1 + 0x260)) {
        iVar3 = 0x37;
      }
      if (*(int *)(param_1 + 0x2a0) != *(int *)(param_1 + 0x554)) {
        iVar3 = 0x40;
      }
    }
    if (iVar2 == -0x7feaeefd) {
      local_c[1] = 0;
      iVar2 = FUN_00540218(local_10,local_c,0,local_c + 1);
      *(uint *)(param_1 + 0xa0) = (uint)(iVar2 == -0x7ff8ff86);
      iVar3 = 0x5e;
      uVar1 = 0;
      do {
        if ((&DAT_0044d63c)[uVar1 * 2] == local_c[0]) {
          iVar3 = *(int *)(&UNK_0044d640 + uVar1 * 8);
          break;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 6);
    }
    else {
      *(uint *)(param_1 + 0xa0) = (uint)(iVar3 == 0x28);
    }
    FUN_008bebeb(iVar3);
  }
  return;
}

