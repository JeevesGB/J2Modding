// FUN_004bc180 at 004bc180

undefined4 __fastcall FUN_004bc180(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = FUN_0056a1a0("DRIVERMENU",0);
  *(int *)(param_1 + 0xc) = iVar2;
  FUN_00554130(iVar2);
  uVar4 = 0;
  piVar3 = FUN_004be809();
  if ((piVar3[1] - *piVar3) / 0x6c != 0) {
    do {
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00554560(*(int *)(param_1 + 0xc),fVar1,(char *)0x0);
      uVar4 = uVar4 + 1;
      piVar3 = FUN_004be809();
    } while (uVar4 < (uint)((piVar3[1] - *piVar3) / 0x6c));
  }
  return 1;
}

