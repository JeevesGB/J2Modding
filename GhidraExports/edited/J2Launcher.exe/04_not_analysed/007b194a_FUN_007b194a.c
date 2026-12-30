// FUN_007b194a at 007b194a

undefined4 FUN_007b194a(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  
  pcVar1 = DAT_00cc77fe;
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = (*DAT_00cc77fe)(param_1);
  pcVar2 = DAT_00cc7836;
  if (iVar3 != 0) {
    (*DAT_00cc7836)(iVar3,0x7f00);
    iVar3 = (*pcVar1)(param_1);
    if (iVar3 != 0) {
      (*pcVar2)(iVar3,0x7f8a);
      iVar3 = (*pcVar1)(param_1);
      if (iVar3 != 0) {
        (*pcVar2)(iVar3,0x7f03);
        iVar3 = (*pcVar1)(param_1);
        if (iVar3 != 0) {
          (*pcVar2)(iVar3,0x7f01);
          iVar3 = (*pcVar1)(param_1);
          if (iVar3 != 0) {
            (*pcVar2)(iVar3,0x7f88);
            iVar3 = (*pcVar1)(param_1);
            if (iVar3 != 0) {
              (*pcVar2)(iVar3,0x7f86);
              iVar3 = (*pcVar1)(param_1);
              if (iVar3 != 0) {
                (*pcVar2)(iVar3,0x7f83);
                iVar3 = (*pcVar1)(param_1);
                if (iVar3 != 0) {
                  (*pcVar2)(iVar3,0x7f82);
                  iVar3 = (*pcVar1)(param_1);
                  if (iVar3 != 0) {
                    (*pcVar2)(iVar3,0x7f84);
                    iVar3 = (*pcVar1)(param_1);
                    if (iVar3 != 0) {
                      (*pcVar2)(iVar3,0x7f04);
                      iVar3 = (*pcVar1)(param_1);
                      if (iVar3 != 0) {
                        (*pcVar2)(iVar3,0x7f02);
                        return 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

