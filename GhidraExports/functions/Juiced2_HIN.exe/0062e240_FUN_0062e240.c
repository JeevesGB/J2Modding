// FUN_0062e240 at 0062e240

undefined4 __thiscall FUN_0062e240(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x16c,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = jetEffectDef::vftable;
    puVar5[0x31] = 0;
  }
  *(undefined4 **)((int)this + 8) = puVar5;
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  pcVar7 = pcVar6;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar7 - (int)(pcVar6 + 1)) < 0x40) {
    pcVar7 = (char *)(*(int *)((int)this + 8) + 4);
    do {
      cVar1 = *pcVar6;
      *pcVar7 = cVar1;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
  }
  *(undefined1 *)(*(int *)((int)this + 8) + 0x84) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 200) = 0;
  iVar2 = *(int *)((int)this + 8);
  *(undefined8 *)(iVar2 + 0x44) = 0x61745f656b6f6d73;
  builtin_strncpy((char *)(iVar2 + 0x4c),"rmac",4);
  *(undefined1 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0xcc) = 0x32;
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0xd0) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xd4) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xd8) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xdc) = 0x3f000000;
  uVar3 = DAT_0078f290;
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0xe0) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xe4) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xe8) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0xec) = 0;
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0xf0) = 0x3dcccccd;
  *(undefined4 *)(iVar2 + 0xf4) = 0x3dcccccd;
  *(undefined4 *)(iVar2 + 0xf8) = 0x3dcccccd;
  *(undefined4 *)(iVar2 + 0xfc) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x100) = uVar3;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x104) = 0x41a00000;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x108) = 0x7f7fffff;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x10c) = 0x40a00000;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x11c) = 0x3e99999a;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x120) = 0x3e4ccccd;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x124) = 0x3f333333;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x128) = DAT_0078badc;
  *(undefined4 *)(*(int *)((int)this + 8) + 300) = 0x3f733333;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x130) = 0x3f800000;
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0x134) = 0;
  *(undefined4 *)(iVar2 + 0x138) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x13c) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x140) = 0x41200000;
  uVar3 = DAT_0078b7a4;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x144) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x148) = uVar3;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x110) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x114) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x118) = 0x3f800000;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x14c) = DAT_0078b7c4;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x150) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x158) = 0x49742400;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x15c) = 1;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x160) = 0x3e99999a;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x164) = 0x3dcccccd;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x168) = 0;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x154) = 0x40400000;
  return 1;
}

