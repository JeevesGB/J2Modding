// FUN_004ed5e5 at 004ed5e5

void __thiscall FUN_004ed5e5(int param_1,STRSAFE_PCNZWCH param_2,int *param_3)

{
  int iVar1;
  HRESULT HVar2;
  short *psVar3;
  
  iVar1 = FUN_0096e3d6();
  if (iVar1 - 1U < 0xc) {
    psVar3 = (short *)((iVar1 - 1U) * 0x100 + 0x33c + param_1);
    if ((*psVar3 == 0) && (*(short *)(param_1 + 0x23c) != 0)) {
      psVar3 = (short *)(param_1 + 0x23c);
    }
  }
  else {
    psVar3 = (short *)(param_1 + 0x23c);
  }
  iVar1 = FID_conflict__StringCchCopyW_12(param_2,0x80,psVar3);
  if ((-1 < iVar1) && (HVar2 = StringCchLengthW(param_2,0x80,(size_t *)&param_2), -1 < HVar2)) {
    *param_3 = (int)param_2 + 1;
  }
  return;
}

