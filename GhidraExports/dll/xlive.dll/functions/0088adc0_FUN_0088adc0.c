// FUN_0088adc0 at 0088adc0

int __fastcall FUN_0088adc0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_0087ff0c(param_1,FUN_0088a842,FUN_0088a856);
  local_8 = 0;
  local_c = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
  if ((((-1 < local_c) &&
       (local_c = FUN_0093e5b3(local_8,param_1 + 0x2eec), iVar2 = local_8, -1 < local_c)) &&
      (iVar1 = FUN_00939082(local_8,L"text_messages",param_1 + 0x2ef0), -1 < iVar1)) &&
     ((iVar2 = FUN_00939082(iVar2,L"text_NoMessages",param_1 + 0x2ef4), -1 < iVar2 &&
      (iVar2 = FUN_00939082(local_8,L"text_PercentFull",param_1 + 0x2ef8), -1 < iVar2)))) {
    iVar2 = FUN_00509157(6,0,4);
    *(int *)(param_1 + 0x32e8) = iVar2;
    if (-1 < (int)((-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005)) {
      uVar3 = FUN_0088ab0c();
      if (uVar3 == 0) {
        FUN_00953367(*(undefined4 *)(param_1 + 4),0);
        FUN_0094a43a(*(undefined4 *)(param_1 + 4),1000,10);
      }
      else {
        if (0 < (int)uVar3) {
          uVar3 = uVar3 & 0xffff | 0x80070000;
        }
        FUN_0087987a(uVar3);
      }
    }
  }
  return local_c;
}

