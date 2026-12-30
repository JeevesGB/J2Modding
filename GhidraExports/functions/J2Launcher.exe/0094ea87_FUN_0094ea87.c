// FUN_0094ea87 at 0094ea87

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0094ea87(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  char *pcVar8;
  undefined1 local_1558 [5120];
  void *local_158;
  undefined1 local_154 [44];
  undefined1 local_128 [276];
  char local_14;
  undefined3 uStack_13;
  undefined2 uStack_10;
  undefined1 uStack_e;
  code *local_c;
  code *local_8;
  
  uVar6 = param_1;
  local_8 = (code *)0x94ea94;
  cVar7 = (char)param_1;
  uVar2 = FUN_00489380(local_1558,s_7001EC59E986DC72A153AEE45C82AB2E_00cae200,(int)cVar7);
  FUN_004e1a89(uVar2);
  if (local_158 != (void *)0x0) {
    _free(local_158);
  }
  param_1 = 0;
  uStack_10 = DAT_00cae1fc;
  uStack_e = DAT_00cae1fe;
  _local_14 = CONCAT31((int3)((uint)DAT_00cae1f8 >> 8),cVar7);
  uVar2 = FUN_0046f664(&DAT_00c606bc);
  iVar3 = (*DAT_00cc74e6)(uVar2);
  uVar2 = FUN_0046f664(&DAT_00c64188);
  puVar1 = PTR_FUN_00cc74e2;
  local_8 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar3,uVar2);
  uVar2 = FUN_0046f664(&DAT_00c64174);
  local_c = (code *)(*(code *)puVar1)(iVar3,uVar2);
  uVar2 = FUN_0046f664(&DAT_00cae1e8);
  pcVar4 = (code *)(*(code *)puVar1)(iVar3,uVar2);
  if ((((iVar3 == 0) || (local_8 == (code *)0x0)) || (local_c == (code *)0x0)) ||
     (pcVar4 == (code *)0x0)) {
    pcVar8 = s_7001EC59E986DC72A15378C7D08F4687_00cadeb4;
LAB_0094ebe0:
    FUN_004e1a89(pcVar8);
    uVar6 = 0;
  }
  else {
    iVar3 = (*local_8)(&local_14,local_154);
    if (iVar3 == -1) {
      iVar3 = (*DAT_00cc7492)();
      if (iVar3 != 0x570) {
        pcVar8 = s_7001EC59E986DC72A1535D1CDE228436_00cadef0;
        goto LAB_0094ebe0;
      }
      pcVar8 = s_7001EC59E986DC72A153628C1CACB72A_00cadf68;
    }
    else {
      do {
        iVar5 = FUN_0094e8d4(local_128,uVar6);
        if (iVar5 == 2) {
          (*pcVar4)(iVar3);
          pcVar8 = s_7001EC59E986DC72A1538ABC26B49C24_00cae0a8;
          goto LAB_0094ebe0;
        }
        if ((iVar5 != 0) && (iVar5 != 3)) {
          param_1 = param_1 + 1;
        }
        iVar5 = (*local_c)(iVar3,local_154);
      } while (iVar5 != 0);
      (*pcVar4)(iVar3);
      if (param_1 == 0) {
        pcVar8 = s_7001EC59E986DC72A153CCB779061ED1_00cae010;
        goto LAB_0094ebe0;
      }
      pcVar8 = s_7001EC59E986DC72A153BC8401E1148A_00cae110;
    }
    FUN_004e1a89(pcVar8);
    uVar6 = 1;
  }
  return uVar6;
}

