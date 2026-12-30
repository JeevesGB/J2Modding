// FUN_00901927 at 00901927

void __thiscall
FUN_00901927(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,short *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  int *local_48;
  int local_40 [10];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = *(int **)(param_1 + 0x3e4);
  if (local_48 != (int *)0x0) {
    do {
      iVar1 = 2;
      bVar5 = true;
      piVar3 = local_48 + 2;
      piVar4 = (int *)(param_5 + 8);
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar5 = *piVar3 == *piVar4;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (bVar5);
    } while ((!bVar5) && (local_48 = (int *)*local_48, local_48 != (int *)0x0));
    if ((local_48 != (int *)0x0) && ((uint)(ushort)param_5[0xc] < (uint)local_48[0x16])) {
      iVar2 = (uint)(ushort)param_5[0xc] * 0xac + local_48[0x17];
      iVar1 = 2;
      if ((*(char *)(iVar2 + 0xc) == '\x02') && ((*(byte *)(iVar2 + 0x14) & 1) == 0)) {
        bVar5 = true;
        piVar3 = (int *)(iVar2 + 0x18);
        piVar4 = (int *)(param_5 + 4);
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar5 = *piVar3 == *piVar4;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if ((*(byte *)(iVar2 + 0x14) & 4) == 0) {
            if ((*param_5 != 0x580c) ||
               (iVar1 = FUN_009a6791(iVar2 + 0x44,0x10,param_5,0x6a,param_5 + 0x3b,
                                     (ushort)param_5[1] - 0x76,local_48 + 4,8,param_5 + 0x35,0xc),
               iVar1 == 0)) goto LAB_00901b33;
            FUN_008f5b33(iVar2 + 0x54,0x18,param_5 + 0xd,8,param_5 + 0x11,0x48,0);
          }
          else {
            if ((*param_5 != 0x5810) ||
               (iVar1 = FUN_009a6791(iVar2 + 0x44,0x10,param_5,0x7a,param_5 + 0x43,
                                     (ushort)param_5[1] - 0x86,local_48 + 4,8,param_5 + 0x3d,0xc),
               iVar1 == 0)) goto LAB_00901b33;
            local_18 = *(undefined4 *)(param_5 + 0xd);
            local_14 = *(undefined4 *)(param_5 + 0xf);
            local_10 = *(undefined4 *)(param_5 + 0x39);
            local_c = *(undefined4 *)(param_5 + 0x3b);
            FUN_008f5b33(iVar2 + 0x54,0x10,&local_18,0x10,param_5 + 0x11,0x50,0);
            if (*(int *)(param_5 + 0x35) != 0 || *(int *)(param_5 + 0x37) != 0) goto LAB_00901b33;
          }
          FUN_008f7266(local_40);
          iVar1 = 9;
          bVar5 = true;
          piVar3 = local_40;
          piVar4 = (int *)(param_5 + 0x23);
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar5 = *piVar3 == *piVar4;
            piVar3 = piVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (bVar5);
          if (bVar5) {
            iVar1 = 9;
            bVar5 = true;
            piVar3 = (int *)(param_5 + 0x11);
            piVar4 = (int *)(iVar2 + 0x20);
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar5 = *piVar3 == *piVar4;
              piVar3 = piVar3 + 1;
              piVar4 = piVar4 + 1;
            } while (bVar5);
            if (bVar5) {
              *(undefined4 *)(iVar2 + 0x10) = param_3;
              *(undefined2 *)(iVar2 + 0xe) = param_4;
              if (*(uint *)(iVar2 + 0xa0) < (uint)local_48[0x19]) {
                uVar6 = 4;
              }
              else {
                uVar6 = 5;
              }
              FUN_00900ea5(local_48,iVar2,uVar6);
              FUN_008f61d9(local_48[1],param_2);
              FUN_00901026(local_48);
              goto LAB_00901b33;
            }
          }
          FUN_009692c1();
          FUN_0044fc25();
        }
      }
    }
  }
LAB_00901b33:
  FUN_0045228a();
  return;
}

