// FUN_0064b150 at 0064b150

void FUN_0064b150(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_80;
  float local_7c;
  float local_78;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_40;
  float fStack_3c;
  float local_38;
  
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  FUN_00401148(&local_80);
  local_80 = *unaff_EDI - local_80;
  local_7c = unaff_EDI[1] - local_7c;
  local_78 = unaff_EDI[2] - local_78;
  iVar1 = param_1 + 100;
  iVar2 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200)) * 0x30;
  iVar3 = iVar2 + iVar1;
  local_48 = (float)*(undefined8 *)(iVar3 + 0x18);
  local_50 = (float)*(undefined8 *)(iVar3 + 0x10);
  local_40 = (float)*(undefined8 *)(iVar3 + 0x20);
  local_60 = (float)*(undefined8 *)(iVar2 + iVar1);
  fStack_4c = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x10) >> 0x20);
  fStack_3c = (float)((ulonglong)*(undefined8 *)(iVar3 + 0x20) >> 0x20);
  fStack_5c = (float)((ulonglong)*(undefined8 *)(iVar2 + iVar1) >> 0x20);
  local_38 = (float)*(undefined8 *)(iVar3 + 0x28);
  local_58 = (float)*(undefined8 *)(iVar2 + 8 + iVar1);
  *unaff_ESI = local_40 * local_78 + local_50 * local_7c + local_60 * local_80 +
               (-0.0 - (local_40 * 0.0 + local_50 * 0.0 + local_60 * 0.0));
  unaff_ESI[1] = fStack_3c * local_78 + fStack_5c * local_80 + fStack_4c * local_7c +
                 (-0.0 - (fStack_3c * 0.0 + fStack_4c * 0.0 + fStack_5c * 0.0));
  unaff_ESI[2] = local_38 * local_78 + local_58 * local_80 + local_48 * local_7c +
                 (-0.0 - (local_38 * 0.0 + local_48 * 0.0 + local_58 * 0.0));
  return;
}

