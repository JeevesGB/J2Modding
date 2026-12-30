// FUN_0045a5a3 at 0045a5a3

void FUN_0045a5a3(int param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  *(int *)(in_EAX + 0x274) = param_2;
  *(int *)(param_2 + 0x2c) = in_EAX;
  if (*(int *)(in_EAX + 0x278) != 0) {
    FUN_00470eec(in_EAX);
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  local_8 = *(int *)(in_EAX + 0x274);
  iVar1 = *(int *)(param_1 + 0x48);
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x31c,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00485a02(param_1,iVar4 - iVar1 >> 2,in_EAX,local_8);
  }
  local_8 = iVar4;
  FUN_0042a6cb(&local_8);
  *(int *)(*(int *)(param_1 + 0x58) + *(int *)(iVar4 + 8) * 4) = iVar4;
  *(int *)(in_EAX + 0x270) = iVar4;
  iVar4 = *(int *)(*(int *)(*(int *)(in_EAX + 0x274) + 0x10) + 4);
  if (iVar4 == 2) {
    FUN_0045e54b();
  }
  else {
    if (1 < iVar4 - 3U) {
      FUN_0045e54b();
      FUN_004f6235(DAT_007992a4,0);
      iVar4 = *(int *)(in_EAX + 0x214);
      goto LAB_0045a694;
    }
    FUN_0045e54b();
  }
  iVar4 = *(int *)(in_EAX + 0x214);
LAB_0045a694:
  FUN_00476bac(iVar4);
  return;
}

