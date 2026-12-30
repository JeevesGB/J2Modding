// FUN_004ed5aa at 004ed5aa

void __thiscall FUN_004ed5aa(int param_1,size_t param_2,int *param_3)

{
  int iVar1;
  HRESULT HVar2;
  
  iVar1 = FID_conflict__StringCchCopyW_12(param_2,0x104,(STRSAFE_PCNZWCH)(param_1 + 0x34));
  if (-1 < iVar1) {
    HVar2 = StringCchLengthW((STRSAFE_PCNZWCH)(param_1 + 0x34),0x104,&param_2);
    if (-1 < HVar2) {
      *param_3 = param_2 + 1;
    }
  }
  return;
}

