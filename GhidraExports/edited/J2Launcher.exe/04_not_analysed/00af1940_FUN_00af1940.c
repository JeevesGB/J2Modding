// FUN_00af1940 at 00af1940

undefined4 __thiscall FUN_00af1940(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  char local_5;
  
  local_c = 1;
  uVar1 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 0x14))(param_3);
  iVar2 = (**(code **)(*param_1 + 4))();
  do {
    if (iVar2 == -1) {
LAB_00af19bc:
      (**(code **)(*param_1 + 0x14))(uVar1);
      return local_c;
    }
    iVar3 = (**(code **)(*param_1 + 0x4c))(iVar2,&local_5);
    if (iVar3 == 0) {
      iVar3 = _tolower((int)local_5);
      iVar4 = _tolower((int)param_2);
      if (iVar3 == iVar4) {
        if (param_3 != (int *)0x0) {
          local_c = 0;
          *param_3 = iVar2;
        }
        goto LAB_00af19bc;
      }
    }
    iVar2 = (**(code **)(*param_1 + 8))();
  } while( true );
}

