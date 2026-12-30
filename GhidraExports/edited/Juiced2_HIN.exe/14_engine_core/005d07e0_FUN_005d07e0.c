// FUN_005d07e0 at 005d07e0

undefined4 FUN_005d07e0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EDI;
  bool bVar7;
  
  do {
    piVar2 = (int *)*unaff_EDI;
    uVar6 = 0;
    if (unaff_EDI[1] - (int)piVar2 >> 2 != 0) {
      do {
        if ((*(int *)(*piVar2 + 0x24) == param_3) && (*(int *)(*piVar2 + 0xc) == param_2)) {
          piVar2 = *(int **)(*unaff_EDI + uVar6 * 4);
          if ((uint)piVar2[2] < param_1) {
            if ((piVar2[7] != 0) && (*(int *)(*piVar2 + 0xc) != 0)) {
              piVar1 = *(int **)(*piVar2 + 8);
              (**(code **)(*piVar1 + 0x30))(piVar1);
              piVar2[7] = 0;
            }
            piVar2[2] = param_1;
            FUN_006109c0();
            return *(undefined4 *)(*unaff_EDI + uVar6 * 4);
          }
          return *(undefined4 *)(*unaff_EDI + uVar6 * 4);
        }
        uVar6 = uVar6 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar6 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
    }
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(0x28,0x10,0,0,piVar2);
    iVar5 = 0;
    if (iVar3 != 0) {
      FUN_0060e9c0();
      bVar7 = DAT_007a0c08 != 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      uVar4 = param_4;
      if (bVar7) {
        uVar4 = 1;
      }
      *(undefined4 *)(iVar3 + 0x14) = uVar4;
      *(int *)(iVar3 + 0xc) = param_2;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(uint *)(iVar3 + 8) = param_1;
      FUN_006109c0();
      *(int *)(iVar3 + 4) = DAT_007a0e1c;
      DAT_007a0e1c = iVar3;
      *(int *)(iVar3 + 0x24) = param_3;
      iVar5 = iVar3;
    }
    *(int *)(iVar5 + 0x24) = param_3;
    iVar3 = unaff_EDI[2];
    if (unaff_EDI[1] == *unaff_EDI + iVar3 * 4) {
      uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar6 = 1;
      }
      FUN_005ceab0(uVar6);
    }
    piVar2 = (int *)unaff_EDI[1];
    unaff_EDI[1] = (int)(piVar2 + 1);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar5;
    }
  } while( true );
}

