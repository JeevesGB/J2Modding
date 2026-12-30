// FUN_00776c5d at 00776c5d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00776c5d(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [3];
  undefined4 uStack_8;
  
  uStack_8 = 0x776c68;
  iVar3 = 0;
  if (*param_1 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_0076632a(9,0x1e,s___crypto_engine_eng_table_c_00c85958,0xf0);
    if (*param_1 != 0) {
      local_14[0] = param_2;
      iVar1 = FUN_00769c61(*param_1,local_14);
      if (iVar1 != 0) {
        if (((*(int *)(iVar1 + 8) == 0) || (iVar3 = FUN_0076e76a(*(int *)(iVar1 + 8)), iVar3 == 0))
           && (*(int *)(iVar1 + 0xc) == 0)) {
          iVar3 = FUN_00765e8b(*(undefined4 *)(iVar1 + 4),0);
          param_1 = (int *)0x1;
          while (iVar3 != 0) {
            if (((0 < *(int *)(iVar3 + 0x50)) || ((DAT_00a2f820 & 1) == 0)) &&
               (iVar2 = FUN_0076e76a(iVar3), iVar2 != 0)) {
              if ((*(int *)(iVar1 + 8) != iVar3) && (iVar2 = FUN_0076e76a(iVar3), iVar2 != 0)) {
                if (*(int *)(iVar1 + 8) != 0) {
                  FUN_0076e78f(*(int *)(iVar1 + 8),0);
                }
                *(int *)(iVar1 + 8) = iVar3;
              }
              break;
            }
            iVar3 = FUN_00765e8b(*(undefined4 *)(iVar1 + 4),param_1);
            param_1 = (int *)((int)param_1 + 1);
          }
        }
        else {
          iVar3 = *(int *)(iVar1 + 8);
        }
        *(undefined4 *)(iVar1 + 0xc) = 1;
      }
    }
    FUN_0076632a(10,0x1e,s___crypto_engine_eng_table_c_00c85958,0x136);
    FUN_00762b5e();
  }
  return iVar3;
}

