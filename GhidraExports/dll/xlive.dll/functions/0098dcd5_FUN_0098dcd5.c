// FUN_0098dcd5 at 0098dcd5

int __thiscall FUN_0098dcd5(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_0098c7c0();
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x14) == '\0') {
      iVar2 = FUN_0098d27c(param_2);
      if (iVar2 == 0) {
        local_8 = -0x7fffbffb;
      }
      else {
        local_8 = FUN_0099e5bd();
        if ((-1 < local_8) && (param_3 != 0)) {
          param_2 = param_3;
          do {
            if (*(int *)(param_4 + 0x10) != 0x1004003a) {
              cVar1 = FUN_0098ca94(*(int *)(param_4 + 0x10));
              if (cVar1 == '\0') {
                iVar3 = FUN_0099b7df(iVar2,param_4,1,1);
                if (iVar3 == 0) {
                  local_c = local_c + 1;
                }
              }
              else {
                iVar3 = FUN_0098d0a9(param_4);
              }
              if ((local_8 == 0) && (iVar3 < 0)) {
                local_8 = iVar3;
              }
            }
            param_4 = param_4 + 0x28;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
          if ((local_c != 0) && (cVar1 = FUN_0098c7c0(), cVar1 == '\0')) {
            FUN_00986ffd(0,0,0);
          }
        }
        FUN_0099d22f();
        FUN_0099e5f6();
        if (local_c != 0) {
          FUN_0098c816();
        }
      }
    }
  }
  else {
    local_8 = -0x7fffbffb;
  }
  return local_8;
}

