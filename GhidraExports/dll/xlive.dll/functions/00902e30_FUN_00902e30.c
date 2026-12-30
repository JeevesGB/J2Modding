// FUN_00902e30 at 00902e30

void __thiscall FUN_00902e30(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1c = 0;
  iVar6 = param_1[0x31];
  do {
    if (((iVar6 == 0) || ((2 < local_1c && (param_2 == 0)))) ||
       ((0x1d < (uint)param_1[0x26] && (param_2 == 0)))) {
      FUN_0045228a();
      return;
    }
    piVar1 = (int *)FUN_008fd717();
    if ((param_1[1] & 0x80000U) == 0) {
      uVar2 = piVar1[2];
      if ((uVar2 & 0x10100000) == 0) {
        iVar6 = *(int *)(*piVar1 + -4);
        if ((iVar6 == 0) || (((char)iVar6 == '\x7f' && (iVar6 != 0x100007f)))) goto LAB_00902fd6;
        if (((iVar6 != 0x100007f) && (iVar6 != param_1[0x2d])) ||
           ((((iVar6 == param_1[0x2d] && (0x13 < *(ushort *)(piVar1 + 1))) &&
             (*(char *)(*piVar1 + 9) == '\x11')) &&
            (((uVar2 = (uint)piVar1[2] >> 0x13 & 0x3c, uVar2 < 0xffffffe4 &&
              (uVar2 + 0x1c <= (uint)*(ushort *)(piVar1 + 1))) &&
             (iVar3 = FUN_008fd8f1(*(undefined2 *)(uVar2 + 0x16 + *piVar1)), iVar3 == 0)))))) {
          if (iVar6 == -1) {
            local_10 = 0xffffffff;
            local_c = 0xffff;
            puVar4 = &local_10;
          }
          else {
            iVar6 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]);
            if (iVar6 == 0) {
              if (param_1[0x39] != 0) {
                uVar2 = piVar1[2];
                goto LAB_00902f9e;
              }
              goto LAB_00902ea5;
            }
            local_18 = 0xffffffff;
            local_14 = 0xffff;
            puVar4 = &local_18;
          }
          FUN_00902d52(piVar1,puVar4);
          goto LAB_00902ead;
        }
        uVar2 = piVar1[2];
        piVar1[2] = uVar2 & 0xfff80009 | 0x4000001;
        (**(code **)(*param_1 + 0x24))(piVar1);
        piVar1[2] = piVar1[2] & 0xfbf80008U | uVar2 & 0x7fff7;
        (*(code *)piVar1[5])(piVar1);
      }
      else {
        if (param_1[0x39] != 0) {
LAB_00902f9e:
          if (-1 < (int)uVar2) {
            uVar5 = FUN_008fdd19((uint)*(ushort *)(piVar1 + 1) + (uVar2 >> 0x14 & 1) * 8 + 0xe);
            iVar6 = (*(code *)param_1[0x39])(param_1[0x3b],uVar5);
            if (iVar6 != 0) goto LAB_00902fd6;
          }
        }
LAB_00902ea5:
        FUN_008fe78f(piVar1);
LAB_00902ead:
        local_1c = local_1c + 1;
      }
    }
    else {
LAB_00902fd6:
      (*(code *)piVar1[5])(piVar1);
    }
    iVar6 = param_1[0x31];
  } while( true );
}

