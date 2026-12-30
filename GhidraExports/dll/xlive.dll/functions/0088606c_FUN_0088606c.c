// FUN_0088606c at 0088606c

HRESULT FUN_0088606c(size_t param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  STRSAFE_PCNZWCH psz;
  int iVar2;
  HRESULT HVar3;
  uint uVar4;
  size_t *pcchLength;
  
  psz = (STRSAFE_PCNZWCH)FUN_0088f1f8(param_1);
  if (psz == (STRSAFE_PCNZWCH)0x0) {
    *param_2 = 0;
    HVar3 = 1;
  }
  else {
    pcchLength = &param_1;
    iVar2 = FUN_0094cf57(param_1);
    HVar3 = StringCchLengthW(psz,iVar2 + 1,pcchLength);
    if (-1 < HVar3) {
      uVar4 = param_1 + 1;
      iVar2 = FUN_00543191(-(uint)((int)((ulonglong)uVar4 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar4 * 2));
      piVar1 = param_2;
      *param_2 = iVar2;
      if (iVar2 == 0) {
        HVar3 = -0x7ff8fff2;
      }
      else {
        HVar3 = FID_conflict__StringCchCopyW_12(iVar2,uVar4,psz);
        if (HVar3 < 0) {
          FUN_005431b5(*piVar1);
          *piVar1 = 0;
        }
        else if (param_3 != (uint *)0x0) {
          *param_3 = uVar4;
        }
      }
    }
  }
  return HVar3;
}

