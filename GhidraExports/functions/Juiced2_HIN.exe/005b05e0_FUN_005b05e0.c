// FUN_005b05e0 at 005b05e0

void __fastcall FUN_005b05e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  float in_XMM0_Da;
  float in_XMM1_Da;
  
  uVar1 = DAT_007698c0;
  if (*(uint *)(param_1 + 0x130) < DAT_007698c0) {
    if (*(uint *)(param_1 + 0x134) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(param_1 + 0x130) < *(uint *)(param_1 + 0x134));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *(float *)(param_1 + 0x128 + uVar2 * 4) = in_XMM0_Da;
  if (in_XMM1_Da != 0.0) {
    in_XMM0_Da = in_XMM1_Da;
  }
  if (*(uint *)(param_1 + 0x140) < uVar1) {
    if (*(uint *)(param_1 + 0x144) < uVar1) {
      uVar2 = (uint)(*(uint *)(param_1 + 0x140) < *(uint *)(param_1 + 0x144));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *(float *)(param_1 + 0x138 + uVar2 * 4) = in_XMM0_Da;
  if (uVar1 <= *(uint *)(param_1 + 0x150)) {
    *(undefined4 *)(param_1 + 0x14c) = unaff_EDI;
    return;
  }
  if (uVar1 <= *(uint *)(param_1 + 0x154)) {
    *(undefined4 *)(param_1 + 0x148) = unaff_EDI;
    return;
  }
  *(undefined4 *)
   (param_1 + 0x148 + (uint)(*(uint *)(param_1 + 0x150) < *(uint *)(param_1 + 0x154)) * 4) =
       unaff_EDI;
  return;
}

