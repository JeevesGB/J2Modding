// FUN_0092147f at 0092147f

int __thiscall FUN_0092147f(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_24 [24];
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  iVar1 = FUN_0091d370();
  param_1[2] = iVar1;
  if (param_3 == (int *)0x0) {
    param_1[5] = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00936e15(0xc);
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_00454414;
      puVar2[1] = 1;
      puVar3 = puVar2;
    }
    if (puVar3 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    FUN_0091d388(param_3);
    param_1[5] = (int)puVar3;
    iVar1 = (**(code **)(*param_3 + 0x44))(param_3,0,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
    param_1[0x16] = local_c;
    param_1[0x17] = local_8;
  }
  return 0;
}

