// FUN_008767a3 at 008767a3

void __thiscall FUN_008767a3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (iVar1 < 0) goto LAB_008768fe;
  iVar1 = FUN_0087610f(L"feedback",L"strings_feedback.xus",local_108,0x80);
  if (iVar1 < 0) goto LAB_008768fe;
  iVar1 = FUN_008760f4(local_108);
  if (iVar1 < 0) goto LAB_008768fe;
  iVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x58),6,param_1 + 0x60);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x74) = 1;
    *(int *)(param_1 + 0x78) = iVar1;
    goto LAB_008768fe;
  }
  *local_10c = *(undefined4 *)(param_1 + 0x18);
  iVar1 = FUN_0053c1fb(*(undefined4 *)(param_1 + 0x58));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 == 2) {
LAB_008768b5:
      FUN_008763bf(0,0,*(undefined4 *)(&DAT_00a78ffc + iVar1 * 4),0);
      goto LAB_008768fe;
    }
    if ((((byte)*(ushort *)(param_1 + 0x6e) & 0xf) == 9) &&
       ((*(ushort *)(param_1 + 0x6e) & 0xc0) != 0)) goto LAB_008768cc;
    if (((iVar1 == 2) || (*(int *)(param_1 + 0x60) != *(int *)(param_1 + 0x68))) ||
       (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x6c))) goto LAB_008768b5;
    local_10c = (undefined4 *)FUN_00876499(0x56);
    uVar2 = 0x16;
  }
  else {
LAB_008768cc:
    local_10c = (undefined4 *)FUN_00876499(0x56);
    uVar2 = 0x27;
  }
  ppuVar4 = &local_10c;
  uVar7 = 1;
  pcVar6 = FUN_00876161;
  uVar5 = 0;
  uVar3 = 1;
  uVar2 = FUN_00876499(uVar2);
  FUN_00501174(0,0,uVar2,uVar3,ppuVar4,uVar5,pcVar6,uVar7);
LAB_008768fe:
  FUN_0045228a();
  return;
}

