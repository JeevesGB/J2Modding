// FUN_0088f3e1 at 0088f3e1

uint __thiscall FUN_0088f3e1(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_2 == *(int *)(*(int *)(param_1 + 0x414) + 4)) {
    bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
    if (((bVar1 & 4) != 0) && ((bVar1 & 0xc) != 0xc)) {
      param_2 = FUN_0086b92a(1,0x28);
      uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x418));
      uVar10 = 1;
      uVar9 = 0;
      uVar8 = 0;
      puVar4 = &param_2;
      uVar7 = 1;
      uVar3 = FUN_0086b94c(0x39);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar7,puVar4,uVar8,uVar9,uVar10);
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0088f3af();
    if (puVar4 == (undefined4 *)0x0) {
      iVar6 = *(int *)(param_1 + 0x414);
      if ((*(int *)(iVar6 + 0x44) == 0) ||
         (((*(int *)(iVar6 + 8) == 0 ||
           (iVar6 = FUN_00889e93(*(undefined4 *)(iVar6 + 4)), iVar6 != 1)) &&
          ((*(int *)(*(int *)(param_1 + 0x414) + 8) != 0 ||
           (iVar6 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x414) + 4)), iVar6 != 0))))))
      goto LAB_0088f4e3;
      uVar5 = FUN_00542e4a(*(undefined4 *)(DAT_00a799b4 + 0x58),0x51,0xfffe0854,0,0,0,0,0,0,0,0);
    }
    else {
      uVar5 = FUN_00542dd2(*(undefined4 *)(DAT_00a799b4 + 0x58),*puVar4,puVar4[2],puVar4[3],0,0);
    }
    if (uVar5 != 0) {
      if (0 < (int)uVar5) {
        return uVar5 & 0xffff | 0x80070000;
      }
      return uVar5;
    }
  }
LAB_0088f4e3:
  FUN_0088f381();
  return 0;
}

