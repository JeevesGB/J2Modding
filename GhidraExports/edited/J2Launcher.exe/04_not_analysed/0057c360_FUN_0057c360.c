// FUN_0057c360 at 0057c360

undefined4 __thiscall
FUN_0057c360(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
            undefined1 *param_5)

{
  undefined1 *in_EAX;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 *unaff_EBX;
  int iVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  
  if ((*param_1 < 0x10) && (0x100 < *param_1)) {
    return 0xffffffff;
  }
  local_43 = *in_EAX;
  local_3f = in_EAX[2];
  local_3d = in_EAX[4];
  local_44 = in_EAX[5];
  local_41 = in_EAX[7];
  local_42 = in_EAX[8];
  local_3e = in_EAX[10];
  local_40 = in_EAX[0xe];
  local_4c = CONCAT22(CONCAT11(in_EAX[6],in_EAX[9]),CONCAT11(in_EAX[0xd],in_EAX[3]));
  pbVar3 = (byte *)&local_4c;
  local_48 = CONCAT13(in_EAX[0xc],CONCAT12(in_EAX[0xf],CONCAT11(in_EAX[1],in_EAX[0xb])));
  iVar1 = FUN_0057b990();
  uVar2 = 0x80;
  iVar4 = 0x10;
  do {
    *pbVar3 = *pbVar3 ^ (byte)uVar2;
    uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_00ad3420)[uVar2 & 0x1ff]);
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar1 == 0) {
    *param_2 = local_4c;
    *param_3 = local_48;
    *param_4 = local_42;
    *param_5 = local_41;
    *unaff_EBX = local_40;
    unaff_EBX[3] = local_3d;
    unaff_EBX[1] = local_3f;
    unaff_EBX[2] = local_3e;
    return 0;
  }
  return 0xfffffffe;
}

