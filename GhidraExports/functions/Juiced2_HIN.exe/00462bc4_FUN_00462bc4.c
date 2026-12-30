// FUN_00462bc4 at 00462bc4

undefined4 __fastcall FUN_00462bc4(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  
  if ((((param_2 == -2) || (param_2 == -1)) || (param_2 == 0x7f)) ||
     (piVar1 = (int *)(in_EAX * 0x14 + 0xe0 + param_3), iVar2 = *piVar1,
     (piVar1[1] - iVar2 & 0xfffffffcU) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + param_2 * 4) + 8);
  }
  return uVar3;
}

