// FUN_008c2f05 at 008c2f05

int __thiscall FUN_008c2f05(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1fc);
  if (iVar1 == 2) {
    iVar1 = *param_2;
    *param_3 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x30),&DAT_00402c3c);
      if (-1 < iVar1) {
        iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),&DAT_00402c3c);
        if (-1 < iVar1) {
          iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x34),1);
          if (-1 < iVar1) {
            iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x2c),0);
            if (-1 < iVar1) {
              iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x28),0);
              if (-1 < iVar1) {
                iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x28),1);
                if (-1 < iVar1) {
                  iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x24),0);
                  if (-1 < iVar1) {
                    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),1);
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_008c300c;
    }
    FUN_008c29bc(1);
  }
  else if (iVar1 == 3) {
    if (*param_2 == 0) {
      *param_3 = 1;
      FUN_0086c901();
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    if (iVar1 != 4) {
      iVar1 = 0;
      *param_3 = 0;
      goto LAB_008c300c;
    }
    if (*param_2 == 0) {
      *param_3 = 1;
      FUN_0086c817(0,0,0,&DAT_00402c3c);
    }
    else {
      *param_3 = 0;
    }
  }
  iVar1 = 0;
LAB_008c300c:
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  return iVar1;
}

