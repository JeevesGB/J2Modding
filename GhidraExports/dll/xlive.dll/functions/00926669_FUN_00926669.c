// FUN_00926669 at 00926669

void __thiscall
FUN_00926669(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5,
            int *param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_009305b1(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_3 + 4),&param_3,
                       &param_2,&local_8,&local_c);
  iVar2 = FUN_0092651e(uVar1);
  if (iVar2 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = param_3;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = param_2;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = local_8;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = local_c;
    }
  }
  return;
}

