// FUN_009cc61c at 009cc61c

void __thiscall FUN_009cc61c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  uVar1 = param_2;
  iVar2 = FUN_00938cbc(param_2);
  if (-1 < iVar2) {
    iVar2 = FUN_00938ce7(*(undefined4 *)(param_1 + 0xc),&local_8);
    if (-1 < iVar2) {
      iVar2 = FUN_00938de7(*(undefined4 *)(param_1 + 0xc),&param_2);
      if (-1 < iVar2) {
        iVar2 = FUN_00938e27(local_8,uVar1,param_2,*(undefined4 *)(param_1 + 0xc));
        if (-1 < iVar2) {
          iVar2 = FUN_00938eed(*(undefined4 *)(param_1 + 0xc),local_14);
          if (-1 < iVar2) {
            iVar2 = FUN_00938f19(uVar1,local_14);
            if (-1 < iVar2) {
              iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
              if (-1 < iVar2) {
                iVar2 = FUN_00942c3e(uVar1,1);
                if (-1 < iVar2) {
                  *(undefined4 *)(param_1 + 0x10) = uVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

