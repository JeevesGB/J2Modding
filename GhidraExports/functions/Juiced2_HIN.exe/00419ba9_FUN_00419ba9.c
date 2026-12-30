// FUN_00419ba9 at 00419ba9

void __fastcall FUN_00419ba9(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_007a08e8;
  if (param_1[1] == 0) {
    iVar2 = *param_1 * 0x50;
    *(int *)(iVar2 + 0x748 + *(int *)(DAT_007a08e8 + 0x3a4)) = param_1[3];
    *(int *)(iVar2 + 0x774 + *(int *)(iVar1 + 0x3a4)) = param_1[3];
    *(int *)(iVar2 + 0x680 + *(int *)(iVar1 + 0x3a4)) =
         *(int *)(*(int *)(*(int *)(param_1[3] + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    piVar3 = (int *)(*(int *)(iVar1 + 0x3a4) + 0x658);
    if (*piVar3 != 1) {
      *piVar3 = 1;
    }
    *(undefined4 *)(*(int *)(DAT_007992bc + 0x2c) + 0x10) = *(undefined4 *)(param_1[3] + 0x278);
    FUN_00419819(param_1,param_1[0xd]);
  }
  else {
    iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    *(int *)(*(int *)(iVar1 + 0x3a4) + 0x748) = iVar2;
    uVar4 = 1;
    *(int *)(*(int *)(iVar1 + 0x3a4) + 0x680) =
         *(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    iVar1 = *(int *)(iVar1 + 0x3a4);
    iVar2 = 0;
    FUN_004153c2("CircuitChaseCam_1");
    FUN_0040ece3(*(float *)(iVar1 + 0x66c),iVar2,uVar4);
  }
  return;
}

