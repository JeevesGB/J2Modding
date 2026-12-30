// FUN_004ddd67 at 004ddd67

undefined4 FUN_004ddd67(TaskStack *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1 != (TaskStack *)0x0) {
    iVar1 = 4;
    bVar4 = true;
    piVar2 = (int *)param_1;
    piVar3 = &DAT_004522cc;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = FUN_00543191(0x14);
      if (iVar1 == 0) {
        param_1 = (TaskStack *)0x0;
      }
      else {
        param_1 = (TaskStack *)FUN_004dd9c0(param_1,param_2);
      }
      if (param_1 != (TaskStack *)0x0) {
        iVar1 = FUN_004dda7f();
        if (iVar1 == 0) {
          Concurrency::details::TaskStack::_scalar_deleting_destructor_(param_1,1);
        }
        else {
          FUN_004dd192(&param_1);
        }
      }
    }
  }
  return 1;
}

