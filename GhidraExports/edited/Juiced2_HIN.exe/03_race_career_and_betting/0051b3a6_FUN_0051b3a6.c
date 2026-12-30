// FUN_0051b3a6 at 0051b3a6

int __fastcall FUN_0051b3a6(undefined4 param_1,char *param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  float fVar5;
  
  cVar1 = *param_2;
  iVar4 = *(int *)(param_2 + in_EAX * 4 + 0x2c);
  if (cVar1 != -1) {
    iVar2 = FUN_00516b31(-1);
    uVar3 = (uint)*(byte *)(iVar2 + *(int *)(extraout_EDX + 4) * 0x5a + 0x3ac + (int)cVar1);
    if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (1 < uVar3)) {
      uVar3 = 1;
    }
    iVar4 = iVar4 / (int)(uVar3 + 1);
  }
  fVar5 = (float)iVar4;
  FUN_005173a2(fVar5);
  iVar4 = (int)fVar5;
  if (iVar4 < 10) {
    iVar4 = 0;
  }
  return iVar4;
}

