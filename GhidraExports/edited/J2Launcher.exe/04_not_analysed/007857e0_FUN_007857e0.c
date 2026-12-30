// FUN_007857e0 at 007857e0

int FUN_007857e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar4 = 0x10f;
    uVar3 = 0x43;
  }
  else {
    iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
    if (iVar1 < 1) {
      uVar4 = 0x114;
      uVar3 = 0x69;
    }
    else {
      iVar1 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
      puVar2 = (undefined4 *)FUN_00765e8b(*(undefined4 *)(param_1 + 4),iVar1 + -1);
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = (*(code *)PTR_FUN_00cc74e2)(*puVar2,param_2);
        if (iVar1 == 0) {
          FUN_00762a94(0x25,0x76,0x6a,s___crypto_dso_dso_win32_c_00c87c0c,0x120);
          FUN_007627f2(3,s_symname__00c87c28,unaff_retaddr,&DAT_00c87c08);
          return 0;
        }
        return iVar1;
      }
      uVar4 = 0x11a;
      uVar3 = 0x68;
    }
  }
  FUN_00762a94(0x25,0x76,uVar3,s___crypto_dso_dso_win32_c_00c87c0c,uVar4);
  return 0;
}

