// FUN_007b1c5d at 007b1c5d

bool FUN_007b1c5d(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar1 = param_1;
  if (param_1 == (uint *)0x0) {
    bVar5 = false;
  }
  else if (PTR_DAT_00a310b8 == (undefined *)0x0) {
    iVar2 = FUN_0075ec95();
    if (iVar2 != 0) {
      uVar3 = FUN_0075ebca(&DAT_00c8a6f8,(int)&param_1 + 2);
      puVar4 = (uint *)FUN_0075eba0(uVar3);
      if ((puVar4 != (uint *)0x0) && (param_1._2_2_ == 4)) {
        *puVar1 = *puVar4 ^ 0x5fe92ae6;
        PTR_DAT_00a310b8 = operator_new(4);
        bVar5 = (uint *)PTR_DAT_00a310b8 != (uint *)0x0;
        if (bVar5) {
          *(uint *)PTR_DAT_00a310b8 = *puVar4 ^ 0x5fe92ae6;
        }
        FUN_0075ec39();
        return bVar5;
      }
      FUN_0075ec39();
    }
    bVar5 = false;
  }
  else {
    *param_1 = *(uint *)PTR_DAT_00a310b8;
    bVar5 = true;
  }
  return bVar5;
}

