// FUN_008a80a6 at 008a80a6

int __fastcall FUN_008a80a6(int *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  if (*(int *)param_1[3] == 0) {
    FUN_009cf539(param_1[3] + 0x412,&DAT_00402c3c,0x40);
    FUN_008a7ffa(param_1[3] + 0x412,0x40,param_1[10] + 0x58);
    wcscat_s((wchar_t *)(param_1[3] + 0x412),0x40,L" ");
    FUN_008a7ffa(param_1[3] + 0x412,0x40,param_1[10] + 0xd8);
    FUN_00883e75(*(undefined4 *)(param_1[0x15] + 4),param_1[3] + 0x412);
    local_c = (int *)0x0;
    sVar1 = FUN_009cdf97();
    if (sVar1 != 0) {
      do {
        iVar3 = FUN_009cdf7f((uint)local_c & 0xffff);
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 1) {
          iVar3 = param_1[10] + 0x25a;
          uVar5 = 0x80;
          iVar4 = param_1[3] + 0x28;
LAB_008a824a:
          FUN_009cf539(iVar4,iVar3,uVar5);
        }
        else {
          if (iVar3 == 2) {
            iVar3 = param_1[10] + 0x35a;
            uVar5 = 0x80;
            iVar4 = param_1[3] + 0x128;
            goto LAB_008a824a;
          }
          if (iVar3 == 3) {
            iVar3 = param_1[10] + 0x4da;
            uVar5 = 0x40;
            iVar4 = param_1[3] + 0x2a8;
            goto LAB_008a824a;
          }
          if (iVar3 == 4) {
            iVar3 = param_1[10] + 0x45a;
            uVar5 = 0x40;
            iVar4 = param_1[3] + 0x228;
            goto LAB_008a824a;
          }
          if (iVar3 == 5) {
            iVar3 = param_1[10] + 0x55a;
            uVar5 = 0x40;
            iVar4 = param_1[3] + 0x328;
            goto LAB_008a824a;
          }
          if (iVar3 == 6) {
            iVar3 = param_1[10] + 0x5da;
            uVar5 = 0x10;
            iVar4 = param_1[3] + 0x3a8;
            goto LAB_008a824a;
          }
          if (iVar3 == 8) {
            FUN_009cf539(param_1[3] + 0x3c8,param_1[10] + 0x5fa,0xc);
            FUN_009cf539(param_1[3] + 0x3e0,param_1[10] + 0x612,0xc);
            iVar3 = param_1[10] + 0x62a;
            uVar5 = 0xc;
            iVar4 = param_1[3] + 0x3f8;
            goto LAB_008a824a;
          }
          local_8 = -0x7fff0001;
        }
        local_c = (int *)((int)local_c + 1);
        uVar2 = FUN_009cdf97();
      } while ((ushort)local_c < uVar2);
      if (local_8 < 0) {
        return local_8;
      }
    }
  }
  local_8 = FUN_008b8427(param_1[9]);
  if ((((-1 < local_8) &&
       (local_8 = FUN_00942c3e(*(undefined4 *)(param_1[0x22] + 4),1), -1 < local_8)) &&
      (local_8 = FUN_0093e5b3(param_1[0x16],&local_c), -1 < local_8)) &&
     (local_8 = FUN_008b72ae(), -1 < local_8)) {
    uVar5 = FUN_009cf150(*(undefined1 *)(param_1[3] + 0x410));
    iVar3 = FUN_0095316b(param_1[0x16]);
    if (iVar3 == 0) {
      FUN_00883e75(param_1[0x17],uVar5);
    }
    else {
      (**(code **)(*local_c + 0x18))();
    }
  }
  return local_8;
}

