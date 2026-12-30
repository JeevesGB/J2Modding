// FUN_009ac495 at 009ac495

undefined4 __thiscall FUN_009ac495(int param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  int local_14;
  char *local_10;
  char *local_c;
  
  local_10 = (char *)*param_2;
  uVar2 = *param_3;
  *param_3 = 0;
  local_c = local_10;
  do {
    while( true ) {
      if (uVar2 == 0) {
        return 1;
      }
      uVar3 = *(uint *)(param_1 + 0x5d4);
      uVar4 = 0x800;
      if ((uVar3 & 0x800) != 0) break;
      if (*local_c == '\r') {
LAB_009ac64e:
        uVar4 = 0x4000;
        if ((uVar3 & 0x4000) != 0) {
          return 0;
        }
      }
      else {
        if (*local_c != '\n') {
          return 0;
        }
LAB_009ac662:
        if ((uVar3 & 0x4000) == 0) {
          return 0;
        }
        uVar3 = uVar3 & 0xffffbfff;
      }
      *(uint *)(param_1 + 0x5d4) = uVar3 | uVar4;
LAB_009ac67e:
      local_c = local_c + 1;
      uVar2 = uVar2 - 1;
    }
    if ((uVar3 & 0x1000) == 0) {
      cVar1 = *local_c;
      if (cVar1 == '\r') {
        if ((uVar3 & 0x4000) != 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x5d4) = uVar3 | 0x4000;
      }
      else if (cVar1 == '\n') {
        if ((uVar3 & 0x4000) == 0) {
          return 0;
        }
        uVar3 = uVar3 & 0xffffbfff | 0x3000;
LAB_009ac606:
        *(uint *)(param_1 + 0x5d4) = uVar3;
        if (*(int *)(param_1 + 0x910) == 0 && *(int *)(param_1 + 0x914) == 0) {
          *(undefined4 *)(param_1 + 0x908) = 0;
          *(undefined4 *)(param_1 + 0x90c) = 0;
          return 1;
        }
      }
      else {
        if ((uVar3 & 0x4000) != 0) {
          return 0;
        }
        if ((cVar1 < '0') || ('9' < cVar1)) {
          if ((cVar1 < 'a') || ('f' < cVar1)) {
            if ((cVar1 < 'A') || ('F' < cVar1)) {
              if (cVar1 == ';') {
                uVar3 = uVar3 | 0x1000;
                goto LAB_009ac606;
              }
              if ((cVar1 != ' ') && (cVar1 != '\t')) {
                return 0;
              }
              goto LAB_009ac67e;
            }
            uVar3 = (int)cVar1 - 0x41;
            uVar9 = __allmul(*(undefined4 *)(param_1 + 0x910),*(undefined4 *)(param_1 + 0x914),0x10,
                             0);
            iVar5 = (int)((ulonglong)uVar9 >> 0x20);
            bVar7 = CARRY4(uVar3,(uint)uVar9);
            uVar4 = uVar3 + (uint)uVar9;
          }
          else {
            uVar3 = (int)cVar1 - 0x61;
            uVar9 = __allmul(*(undefined4 *)(param_1 + 0x910),*(undefined4 *)(param_1 + 0x914),0x10,
                             0);
            iVar5 = (int)((ulonglong)uVar9 >> 0x20);
            bVar7 = CARRY4(uVar3,(uint)uVar9);
            uVar4 = uVar3 + (uint)uVar9;
          }
          local_14 = (int)uVar3 >> 0x1f;
          *(uint *)(param_1 + 0x910) = uVar4 + 10;
          *(uint *)(param_1 + 0x914) = local_14 + iVar5 + (uint)bVar7 + (uint)(0xfffffff5 < uVar4);
        }
        else {
          lVar8 = __allmul(*(undefined4 *)(param_1 + 0x910),*(undefined4 *)(param_1 + 0x914),0x10,0)
          ;
          *(longlong *)(param_1 + 0x910) = lVar8 + (cVar1 + -0x30);
        }
      }
      goto LAB_009ac67e;
    }
    uVar4 = 0x2000;
    if ((uVar3 & 0x2000) == 0) {
      if (*local_c == '\r') goto LAB_009ac64e;
      if (*local_c == '\n') goto LAB_009ac662;
      goto LAB_009ac67e;
    }
    uVar3 = uVar2;
    if ((*(int *)(param_1 + 0x914) == 0) && (*(uint *)(param_1 + 0x910) < uVar2)) {
      uVar3 = *(uint *)(param_1 + 0x910);
    }
    if (param_4 == 0) {
      memmove(local_10 + *param_3,local_c,uVar3);
    }
    else {
      *param_2 = local_c;
      param_4 = 0;
      local_10 = local_c;
    }
    *param_3 = *param_3 + uVar3;
    *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) & 0xffffc7ff;
    iVar5 = *(uint *)(param_1 + 0x910) - uVar3;
    iVar6 = *(int *)(param_1 + 0x914) - (uint)(*(uint *)(param_1 + 0x910) < uVar3);
    *(int *)(param_1 + 0x908) = iVar5;
    *(int *)(param_1 + 0x90c) = iVar6;
    *(undefined4 *)(param_1 + 0x910) = 0;
    *(undefined4 *)(param_1 + 0x914) = 0;
    if (iVar6 != 0) {
      return 1;
    }
    if (iVar5 != 0) {
      return 1;
    }
    local_c = local_c + uVar3;
    uVar2 = uVar2 - uVar3;
    *(undefined4 *)(param_1 + 0x908) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x90c) = 0xffffffff;
  } while( true );
}

