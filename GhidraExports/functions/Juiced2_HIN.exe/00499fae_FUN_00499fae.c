// FUN_00499fae at 00499fae

void FUN_00499fae(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *this;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar4;
  
  this = param_1;
  if (param_1 != param_2) {
    while (this = this + 1, this != param_2) {
      iVar1 = *this;
      bVar3 = FUN_00486047(iVar1,*param_1);
      piVar2 = this;
      if (CONCAT31(extraout_var,bVar3) == 0) {
        while( true ) {
          piVar4 = piVar2 + -1;
          bVar3 = FUN_00486047(iVar1,*piVar4);
          if (CONCAT31(extraout_var_00,bVar3) == 0) break;
          *piVar2 = *piVar4;
          piVar2 = piVar4;
        }
        *piVar2 = iVar1;
      }
      else {
        FUN_00457a69(this,param_1);
        *param_1 = iVar1;
      }
    }
  }
  return;
}

