// FUN_0095b9c9 at 0095b9c9

int __thiscall FUN_0095b9c9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined ***pppuVar3;
  int unaff_EDI;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(unaff_EDI + 4);
  if (iVar1 < 1) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar2 = 0;
    local_c = &PTR_FUN_00459ce0;
    local_8 = param_1;
    pppuVar3 = &local_c;
    if (iVar1 != 1 && -1 < iVar1 + -1) {
      do {
        FUN_0093ce6c(local_20);
        iVar1 = (*(code *)(*pppuVar3)[4])
                          (*(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 8) + iVar2 * 4) + 4),
                           param_2,local_20);
        pppuVar3 = local_1c;
        if (iVar1 < 0) {
          FUN_0093d24e(local_20);
          return iVar1;
        }
        FUN_0093d24e(local_20);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(unaff_EDI + 4) + -1);
    }
    iVar1 = (*(code *)(*pppuVar3)[5])
                      (*(undefined4 *)
                        (*(int *)(*(int *)(unaff_EDI + 8) + -4 + *(int *)(unaff_EDI + 4) * 4) + 4),
                       param_2,param_3);
  }
  return iVar1;
}

