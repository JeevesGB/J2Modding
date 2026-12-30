// FUN_0078559e at 0078559e

undefined4 FUN_0078559e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar4 = (int *)0x0;
  iVar1 = FUN_00783979(param_1,0);
  if (iVar1 == 0) {
    FUN_00762a94(0x25,0x78,0x6f,s___crypto_dso_dso_win32_c_00c87c0c,0xa6);
  }
  else {
    iVar2 = (*(code *)PTR_FUN_00cc754e)(iVar1);
    if (iVar2 == 0) {
      FUN_00762a94(0x25,0x78,0x67,s___crypto_dso_dso_win32_c_00c87c0c,0xac);
      FUN_007627f2(3,s_filename__00c87bfc,iVar1,&DAT_00c87c08);
    }
    else {
      piVar4 = (int *)FUN_007635ad(4,s___crypto_dso_dso_win32_c_00c87c0c,0xb0);
      if (piVar4 == (int *)0x0) {
        uVar6 = 0xb3;
        uVar5 = 0x41;
      }
      else {
        *piVar4 = iVar2;
        iVar3 = FUN_00765e2c(*(undefined4 *)(param_1 + 4),piVar4);
        if (iVar3 != 0) {
          *(int *)(param_1 + 0x24) = iVar1;
          return 1;
        }
        uVar6 = 0xb9;
        uVar5 = 0x69;
      }
      FUN_00762a94(0x25,0x78,uVar5,s___crypto_dso_dso_win32_c_00c87c0c,uVar6);
    }
    FUN_0076374b(iVar1);
    if (piVar4 != (int *)0x0) {
      FUN_0076374b(piVar4);
    }
    if (iVar2 != 0) {
      (*DAT_00cc762e)(iVar2);
    }
  }
  return 0;
}

