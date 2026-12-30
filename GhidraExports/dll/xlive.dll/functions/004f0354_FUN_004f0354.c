// FUN_004f0354 at 004f0354

undefined4 __thiscall FUN_004f0354(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  if (param_3 == (int *)0x0) {
    local_c = 0x80004003;
  }
  else {
    *param_3 = 0;
    iVar1 = param_1[2];
    iVar4 = iVar1 + -1;
    local_c = 0;
    local_8 = 0;
    iVar2 = iVar1;
    if (-1 < iVar4) {
      do {
        iVar2 = (local_8 + iVar4) / 2;
        if (iVar2 == iVar1 + -1) break;
        iVar3 = iVar2 * 0x214 + *param_1;
        if (param_2 < *(uint *)(iVar3 + 4)) {
LAB_004f03c3:
          iVar4 = iVar2 + -1;
        }
        else {
          if (param_2 < *(uint *)(iVar3 + 0x218)) break;
          if (param_2 <= *(uint *)(iVar3 + 4)) goto LAB_004f03c3;
          local_8 = iVar2 + 1;
        }
        iVar2 = iVar1;
      } while (local_8 <= iVar4);
    }
    if (iVar2 == param_1[2]) {
      local_c = 0x8004bb24;
    }
    else {
      *param_3 = iVar2;
    }
  }
  return local_c;
}

