// FUN_0049a01c at 0049a01c

void FUN_0049a01c(undefined4 *param_1,undefined *param_2)

{
  undefined4 uVar1;
  undefined4 *this;
  int iVar2;
  undefined4 *unaff_EDI;
  
  this = unaff_EDI;
  if (unaff_EDI != param_1) {
    while (this = this + 1, this != param_1) {
      uVar1 = *this;
      iVar2 = (*(code *)param_2)();
      if (iVar2 == 0) {
        FUN_0049a0fd(uVar1,param_2);
      }
      else {
        FUN_00457a69(this,unaff_EDI);
        *unaff_EDI = uVar1;
      }
    }
  }
  return;
}

