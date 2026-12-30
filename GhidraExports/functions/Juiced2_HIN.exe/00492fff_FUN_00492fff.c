// FUN_00492fff at 00492fff

void FUN_00492fff(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_0056e300(0x10,0x10,0,0,piVar3);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = param_3;
    *piVar3 = in_EAX;
    piVar3[1] = (param_2 - in_EAX) / 2 + in_EAX;
    piVar3[3] = (int)(float)in_EAX;
    iVar1 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x48) == *(int *)(param_1 + 0x44) + iVar1 * 4) {
      uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      FUN_00499865(uVar4);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x48);
    *(undefined4 **)(param_1 + 0x48) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = piVar3;
    }
  }
  return;
}

