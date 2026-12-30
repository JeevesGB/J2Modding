// FUN_008a2d2a at 008a2d2a

bool __thiscall
FUN_008a2d2a(int param_1,int *param_2,uint param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int local_14;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    local_8 = param_3;
  }
  else {
    local_c = param_5;
    local_14 = param_3;
    do {
      param_3 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        iVar1 = *(int *)(param_1 + 0xc);
        piVar3 = (int *)(iVar1 + 4);
        do {
          iVar2 = 4;
          bVar6 = true;
          piVar4 = piVar3;
          piVar5 = param_2;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar6 = *piVar4 == *piVar5;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (bVar6);
          if (bVar6) {
            if (param_4 <= *(int *)(iVar1 + 0x18)) goto LAB_008a2dc1;
            break;
          }
          param_3 = param_3 + 1;
          iVar1 = iVar1 + 0x1c;
          piVar3 = piVar3 + 7;
        } while (param_3 < *(uint *)(param_1 + 8));
      }
      if (param_5 != (int *)0x0) {
        *local_c = *param_2;
        local_c[1] = param_2[1];
        local_c[2] = param_2[2];
        local_c[3] = param_2[3];
      }
      local_8 = local_8 + 1;
      local_c = local_c + 4;
LAB_008a2dc1:
      param_2 = param_2 + 4;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (param_6 != (int *)0x0) {
      *param_6 = local_8;
    }
  }
  return local_8 == 0;
}

