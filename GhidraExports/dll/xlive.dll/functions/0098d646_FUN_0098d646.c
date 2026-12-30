// FUN_0098d646 at 0098d646

undefined4 __thiscall
FUN_0098d646(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*(char *)(param_1 + 0x14) == '\0') {
    local_c = FUN_0098d27c(0xfffe07d1);
    if ((local_c != 0) && (iVar3 = FUN_0099e5bd(), iVar3 < 0)) {
      FUN_0099d22f();
      FUN_0099e5f6();
      local_c = 0;
    }
    if (((param_2 != -0x1f82f) && (local_8 = FUN_0098d27c(param_2), local_8 != 0)) &&
       (iVar3 = FUN_0099e5bd(), iVar3 < 0)) {
      FUN_0099d22f();
      FUN_0099e5f6();
      local_8 = 0;
    }
  }
  param_2 = 0;
  if (param_3 != 0) {
    do {
      piVar1 = (int *)(param_4 + param_2 * 4);
      iVar3 = *piVar1;
      param_5[4] = iVar3;
      *param_5 = 1;
      if (iVar3 == 0x1004003a) {
        *(undefined1 *)(param_5 + 6) = 1;
        uVar4 = FUN_0053c196(*(undefined4 *)(param_1 + 0x10));
        param_5[8] = uVar4 & 0xff;
      }
      else {
        cVar2 = FUN_0098ca94(iVar3);
        if (cVar2 == '\0') {
          if ((local_8 == 0) || (iVar3 = FUN_0099b0ca(local_8,*piVar1,param_5), iVar3 < 0)) {
            if ((local_c == 0) || (iVar3 = FUN_0099b0ca(local_c,*piVar1,param_5), iVar3 < 0)) {
              FUN_0099b076(*piVar1,param_5 + 6);
            }
            else {
              *param_5 = 1;
            }
          }
          else {
            *param_5 = 2;
          }
        }
        else {
          FUN_0098cef9(param_5);
        }
      }
      param_2 = param_2 + 1;
      param_5 = param_5 + 10;
    } while (param_2 < param_3);
  }
  if (local_8 != 0) {
    FUN_0099d22f();
    FUN_0099e5f6();
  }
  if (local_c != 0) {
    FUN_0099d22f();
    FUN_0099e5f6();
  }
  return 0;
}

