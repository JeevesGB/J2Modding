// FUN_009a12e2 at 009a12e2

undefined4 __fastcall FUN_009a12e2(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = FUN_009a083f(param_1,0x24,0x24,1);
  *(ushort *)param_1 =
       CONCAT11((char)*(undefined2 *)param_1,(char)((ushort)*(undefined2 *)param_1 >> 8));
  *(ushort *)((int)param_1 + 2) =
       CONCAT11((char)*(undefined2 *)((int)param_1 + 2),
                (char)((ushort)*(undefined2 *)((int)param_1 + 2) >> 8));
  *(ushort *)(param_1 + 1) =
       CONCAT11((char)*(undefined2 *)(param_1 + 1),(char)((ushort)*(undefined2 *)(param_1 + 1) >> 8)
               );
  uVar1 = param_1[2];
  param_1[2] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(ushort *)((int)param_1 + 6) =
       CONCAT11((char)*(undefined2 *)((int)param_1 + 6),
                (char)((ushort)*(undefined2 *)((int)param_1 + 6) >> 8));
  *(ushort *)(param_1 + 3) =
       CONCAT11((char)*(undefined2 *)(param_1 + 3),(char)((ushort)*(undefined2 *)(param_1 + 3) >> 8)
               );
  uVar1 = param_1[4];
  param_1[4] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(ushort *)((int)param_1 + 0xe) =
       CONCAT11((char)*(undefined2 *)((int)param_1 + 0xe),
                (char)((ushort)*(undefined2 *)((int)param_1 + 0xe) >> 8));
  if (iVar2 == 0) {
    uVar3 = 0x8056f001;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  return uVar3;
}

