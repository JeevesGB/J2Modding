// FUN_008b5940 at 008b5940

undefined4 __thiscall FUN_008b5940(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  *param_3 = 0;
  iVar1 = *param_2;
  if (iVar1 == *(int *)(param_1 + 100)) {
    *param_3 = 1;
    iVar1 = FUN_0097ac79(*(undefined4 *)(*(int *)(param_1 + 8) + 0x840),
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x844),param_1 + 0x24);
    if (iVar1 == 0x3e5) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      uVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x1d,100);
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
      FUN_008b565b(0x80004005,7);
    }
  }
  else if (iVar1 == *(int *)(param_1 + 0x68)) {
    *param_3 = 1;
    FUN_008b569a();
  }
  else if (iVar1 == *(int *)(param_1 + 0x5c)) {
    FUN_008b5622();
  }
  return uVar2;
}

