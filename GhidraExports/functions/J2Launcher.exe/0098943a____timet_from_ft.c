// ___timet_from_ft at 0098943a

/* Library Function - Single Match
    ___timet_from_ft
   
   Library: Visual Studio 2003 Release */

undefined4 ___timet_from_ft(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_c [8];
  
  if ((*param_1 != 0) || (param_1[1] != 0)) {
    iVar1 = (*DAT_00cc7636)(param_1,local_c);
    if (iVar1 != 0) {
      iVar1 = (*DAT_00cc7676)(local_c,&local_1c);
      if (iVar1 != 0) {
        uVar2 = ___loctotime_t(local_1c,local_1a,local_16,local_14,local_12,local_10,0xffffffff);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

