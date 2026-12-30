// FUN_0054752a at 0054752a

int FUN_0054752a(undefined1 *param_1,int *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint local_8;
  
  if ((DAT_00a710c8 == 6) && (param_1 != &DAT_0053de22)) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = FUN_005473ab(param_3,&local_8);
    if (-1 < iVar1) {
      if ((((param_1 == &LAB_00538200) && (param_2 != (int *)0x0)) && (*param_2 == 0xfb)) &&
         ((*(byte *)(local_8 + 8) & 0xc) != 0)) {
        *(uint *)(local_8 + 8) = *(uint *)(local_8 + 8) & 0xff17ffff | 0x100000;
      }
      *param_4 = local_8 | 1;
      iVar1 = FUN_00546c70(local_8,param_1,param_2);
      if (iVar1 < 0) {
        FUN_00544262();
      }
    }
  }
  return iVar1;
}

