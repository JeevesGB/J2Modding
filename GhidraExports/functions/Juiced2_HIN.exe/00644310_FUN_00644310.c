// FUN_00644310 at 00644310

undefined4 __thiscall FUN_00644310(void *this,int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  int local_10c;
  int local_108;
  undefined4 local_f8 [4];
  char *local_e8;
  undefined4 local_d8;
  undefined4 local_b8 [2];
  undefined4 local_b0;
  char *local_2c;
  
  switch(*(undefined4 *)((int)this + 8)) {
  case 0:
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0xc) = 1;
    *(undefined4 *)((int)this + 0x14) = 0;
    if (param_2[6] == 0) {
      piVar3 = (int *)(*(int *)((int)this + 4) + 0x1c);
      *(int **)((int)this + 0x20) = piVar3;
      FUN_00645500(piVar3);
    }
    else if (param_2[6] == 1) {
      piVar3 = (int *)(*(int *)((int)this + 4) + 0x2c);
      *(int **)((int)this + 0x24) = piVar3;
      FUN_006458d0(piVar3);
    }
    else {
      DebugBreak();
    }
    iVar6 = FUN_00648b50();
    *(int *)((int)this + 0x10) = iVar6;
    if (iVar6 == 0) {
      DVar5 = GetLastError();
      *(uint *)((int)this + 8) = (-(uint)(DVar5 != 2) & 3) + 1;
      return 1;
    }
    *(undefined4 *)((int)this + 8) = 1;
    return 1;
  case 1:
    if (*(int *)((int)this + 0x10) != 0) {
      if (param_2[6] == 0) {
        pcVar2 = (char *)*DAT_007a0ba4;
        pcVar4 = pcVar2;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar6 = __strnicmp(pcVar2,*(char **)((int)this + 0x28),(int)pcVar4 - (int)(pcVar2 + 1));
        if (iVar6 == 0) {
          *(undefined4 *)((int)this + 0xc) = 0;
          FUN_006447e0(local_f8);
          iVar6 = FUN_006488b0(*(int *)(*(int *)((int)this + 4) + 0x18));
          if (iVar6 != 0) {
            local_d8 = *(undefined4 *)((int)this + 0x18);
            FUN_00645480(local_f8);
            *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
            FUN_004320d2();
          }
          FUN_0063e850();
          goto LAB_00644517;
        }
      }
      if (param_2[6] == 1) {
        pcVar2 = (char *)DAT_007a0ba4[1];
        pcVar4 = pcVar2;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar6 = __strnicmp(pcVar2,*(char **)((int)this + 0x28),(int)pcVar4 - (int)(pcVar2 + 1));
        if (iVar6 == 0) {
          *(undefined4 *)((int)this + 0xc) = 0;
          FUN_00418a5d(local_b8);
          iVar6 = FUN_00648a00(*(int *)(*(int *)((int)this + 4) + 0x18));
          if (iVar6 != 0) {
            local_b0 = *(undefined4 *)((int)this + 0x18);
            FUN_00645880();
            *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
          }
          FUN_004237af();
          goto LAB_00644517;
        }
      }
      if (param_2[6] == 2) {
        pcVar2 = (char *)DAT_007a0ba4[2];
        pcVar4 = pcVar2;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar6 = __strnicmp(pcVar2,*(char **)((int)this + 0x28),(int)pcVar4 - (int)(pcVar2 + 1));
        if (iVar6 == 0) {
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
        }
      }
    }
LAB_00644517:
    iVar6 = FUN_00648c10();
    *(int *)((int)this + 0x10) = iVar6;
    if (iVar6 == 0) {
      DVar5 = GetLastError();
      if (DVar5 == 0x12) {
        *(undefined4 *)((int)this + 8) = 4;
        FindClose((HANDLE)**(undefined4 **)(*(int *)((int)this + 4) + 0x18));
        return 1;
      }
    }
    else if ((param_2[6] == 0) && (10 < *(uint *)((int)this + 0x18))) {
      *(undefined4 *)((int)this + 8) = 4;
      FindClose((HANDLE)**(undefined4 **)(*(int *)((int)this + 4) + 0x18));
      return 1;
    }
    break;
  case 3:
    if (*(int *)(param_1 + 4) == -1) {
      *(undefined4 *)(param_1 + 0x84) = 1;
      *(undefined4 *)(param_1 + 0x6c) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)((int)this + 8) = 4;
      return 1;
    }
    FUN_0042a3e0();
    if (param_2[6] == 0) {
      FUN_0063e810();
      FUN_0040c974(local_e8);
      FUN_0063e850();
    }
    else if (param_2[6] == 1) {
      FUN_00644840();
      FUN_0040c974(local_2c);
      FUN_004237af();
    }
    iVar6 = FUN_00648c60(*(int *)(*(int *)((int)this + 4) + 0x18));
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x70) = 1;
    }
    *(undefined4 *)((int)this + 8) = 0;
    if (local_108 != 0) {
      FUN_0056e3b0(local_108);
      return 1;
    }
    break;
  case 4:
    if (*(int *)((int)this + 0xc) == 0) {
      if (*(int *)((int)this + 0x14) == 0) {
        if (param_2[6] == 0) {
          local_10c = (uint)local_10c._1_3_ << 8;
          FUN_006464e0(local_10c);
          iVar6 = **(int **)((int)this + 0x20);
          iVar7 = 0;
          if (iVar6 != (*(int **)((int)this + 0x20))[1]) {
            do {
              *(int *)(iVar6 + 0x20) = iVar7;
              iVar6 = iVar6 + 0x40;
              iVar7 = iVar7 + 1;
            } while (iVar6 != *(int *)(*(int *)((int)this + 0x20) + 4));
          }
          param_2[1] = *(undefined4 *)((int)this + 0x20);
          *(undefined4 *)((int)this + 0x14) = 1;
        }
        else {
          if (param_2[6] == 1) {
            local_10c = (uint)local_10c._1_3_ << 8;
            FUN_00646530(local_10c);
            iVar6 = **(int **)((int)this + 0x24);
            iVar7 = 0;
            if (iVar6 != (*(int **)((int)this + 0x24))[1]) {
              do {
                *(int *)(iVar6 + 8) = iVar7;
                iVar6 = iVar6 + 0xb0;
                iVar7 = iVar7 + 1;
              } while (iVar6 != *(int *)(*(int *)((int)this + 0x24) + 4));
            }
            param_2[2] = *(undefined4 *)((int)this + 0x24);
          }
          *(undefined4 *)((int)this + 0x14) = 1;
        }
      }
      *param_2 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)(param_1 + 0x54) = 1;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(undefined4 *)(param_1 + 0x80) = 1;
      if (*(int *)(param_1 + 0xc) != 0) goto LAB_006446bf;
      if (*(int *)(param_1 + 8) != 0) {
        *(undefined4 *)((int)this + 8) = 0;
        return 2;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        *(undefined4 *)((int)this + 8) = 3;
      }
    }
    else {
      *param_2 = 0;
      *(undefined4 *)(param_1 + 0x30) = 1;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      if (*(int *)(param_1 + 8) != 0) {
LAB_006446bf:
        *(undefined4 *)((int)this + 8) = 0;
        return 0;
      }
    }
  }
  return 1;
}

