// FUN_00917e2b at 00917e2b

undefined4 __thiscall FUN_00917e2b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc), iVar1 != 0)) {
    if (param_2 != 0) {
      iVar1 = FUN_009114a7();
    }
    if (iVar1 != 0) {
      if (param_2 == 0) {
        iVar1 = FUN_00911433(&DAT_00452a94);
      }
      else {
        iVar1 = FUN_009113d7(&DAT_00452a94);
      }
      if (iVar1 != 0) {
        do {
          iVar2 = FUN_009167e3();
          if (iVar2 != 0) break;
          if (param_2 == 0) {
            iVar1 = FUN_00911433(&DAT_00452a94);
          }
          else {
            iVar1 = FUN_009113d7(&DAT_00452a94);
          }
        } while (iVar1 != 0);
        iVar2 = iVar1;
        if (iVar1 != 0) {
          do {
            if ((*(byte *)(iVar2 + 4) & 0x80) != 0) break;
            if (param_2 == 0) {
              iVar2 = FUN_00911433(&DAT_00452a94);
            }
            else {
              iVar2 = FUN_009113d7(&DAT_00452a94);
            }
          } while (iVar2 != 0);
          if (iVar2 == 0) {
            FUN_0091163f(1,0);
LAB_00917ee9:
            FUN_009174bc(iVar1,0);
            return 1;
          }
          FUN_0091163f(0,0);
          if (param_2 == 0) {
            iVar1 = FUN_00911433(&DAT_00452a94);
          }
          else {
            iVar1 = FUN_009113d7(&DAT_00452a94);
          }
          if (iVar1 != 0) {
            do {
              iVar2 = FUN_009167e3();
              if (iVar2 != 0) break;
              if (param_2 == 0) {
                iVar1 = FUN_00911433(&DAT_00452a94);
              }
              else {
                iVar1 = FUN_009113d7(&DAT_00452a94);
              }
            } while (iVar1 != 0);
            if (iVar1 != 0) {
              FUN_0091163f(1,0);
              goto LAB_00917ee9;
            }
          }
        }
      }
    }
  }
  return 0;
}

