// FUN_009a15aa at 009a15aa

undefined4 __fastcall FUN_009a15aa(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = FUN_009a083f(param_1,0x10,0x10,1);
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    uVar3 = 0x8056f001;
  }
  else {
    uVar1 = *param_1;
    *param_1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    uVar1 = param_1[1];
    param_1[1] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    *(ushort *)(param_1 + 2) =
         CONCAT11((char)(short)param_1[2],(char)((ushort)(short)param_1[2] >> 8));
    *(ushort *)((int)param_1 + 10) =
         CONCAT11((char)*(undefined2 *)((int)param_1 + 10),
                  (char)((ushort)*(undefined2 *)((int)param_1 + 10) >> 8));
  }
  return uVar3;
}

