// FUN_005ac400 at 005ac400

void FUN_005ac400(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_EAX;
  float10 fVar6;
  
  fVar6 = FUN_0040101d(*(float *)(*(int *)(in_EAX + 0x58) + 0x3c4));
  fVar1 = (float)fVar6;
  fVar6 = FUN_0040100c(*(float *)(*(int *)(in_EAX + 0x58) + 0x3c4));
  fVar2 = (float)fVar6;
  fVar6 = FUN_0040101d(*(float *)(*(int *)(in_EAX + 0x58) + 0x3c4) * 2.0);
  fVar3 = (float)fVar6;
  fVar6 = FUN_0040100c(*(float *)(*(int *)(in_EAX + 0x58) + 0x3c4) * 2.0);
  fVar4 = (float)fVar6;
  iVar5 = *(int *)(in_EAX + 0x58);
  FUN_005b47a0((undefined4 *)(iVar5 + 0x238));
  *(undefined4 *)(iVar5 + 0x300) = *(undefined4 *)(iVar5 + 0x240);
  *(undefined4 *)(iVar5 + 0x304) = *(undefined4 *)(iVar5 + 0x244);
  *(undefined4 *)(iVar5 + 0x2fc) = *(undefined4 *)(iVar5 + 0x23c);
  *(undefined4 *)(iVar5 + 0x2f8) = *(undefined4 *)(iVar5 + 0x238);
  *(float *)(iVar5 + 0x310) = *(float *)(iVar5 + 0x250) * fVar1 + *(float *)(iVar5 + 0x270) * fVar2;
  *(float *)(iVar5 + 0x314) = *(float *)(iVar5 + 0x254) * fVar1 + *(float *)(iVar5 + 0x274) * fVar2;
  *(float *)(iVar5 + 0x30c) = *(float *)(iVar5 + 0x24c) * fVar1 + *(float *)(iVar5 + 0x26c) * fVar2;
  *(float *)(iVar5 + 0x308) = *(float *)(iVar5 + 0x248) * fVar1 + *(float *)(iVar5 + 0x268) * fVar2;
  *(undefined4 *)(iVar5 + 0x318) = *(undefined4 *)(iVar5 + 600);
  *(undefined4 *)(iVar5 + 0x31c) = *(undefined4 *)(iVar5 + 0x25c);
  *(undefined4 *)(iVar5 + 800) = *(undefined4 *)(iVar5 + 0x260);
  *(undefined4 *)(iVar5 + 0x324) = *(undefined4 *)(iVar5 + 0x264);
  *(float *)(iVar5 + 0x334) = *(float *)(iVar5 + 0x274) * fVar1 - *(float *)(iVar5 + 0x254) * fVar2;
  *(float *)(iVar5 + 0x32c) = *(float *)(iVar5 + 0x26c) * fVar1 - *(float *)(iVar5 + 0x24c) * fVar2;
  *(float *)(iVar5 + 0x330) = *(float *)(iVar5 + 0x270) * fVar1 - *(float *)(iVar5 + 0x250) * fVar2;
  *(float *)(iVar5 + 0x328) = *(float *)(iVar5 + 0x268) * fVar1 - *(float *)(iVar5 + 0x248) * fVar2;
  *(float *)(iVar5 + 0x338) = *(float *)(iVar5 + 0x278) * fVar3 + *(float *)(iVar5 + 0x2b8) * fVar4;
  *(float *)(iVar5 + 0x33c) = *(float *)(iVar5 + 0x27c) * fVar3 + *(float *)(iVar5 + 700) * fVar4;
  *(float *)(iVar5 + 0x340) = *(float *)(iVar5 + 0x280) * fVar3 + *(float *)(iVar5 + 0x2c0) * fVar4;
  *(float *)(iVar5 + 0x344) = *(float *)(iVar5 + 0x284) * fVar3 + *(float *)(iVar5 + 0x2c4) * fVar4;
  *(float *)(iVar5 + 0x348) = *(float *)(iVar5 + 0x288) * fVar1 + *(float *)(iVar5 + 0x2a8) * fVar2;
  *(float *)(iVar5 + 0x34c) = *(float *)(iVar5 + 0x28c) * fVar1 + *(float *)(iVar5 + 0x2ac) * fVar2;
  *(float *)(iVar5 + 0x350) = *(float *)(iVar5 + 0x290) * fVar1 + *(float *)(iVar5 + 0x2b0) * fVar2;
  *(float *)(iVar5 + 0x354) = *(float *)(iVar5 + 0x294) * fVar1 + *(float *)(iVar5 + 0x2b4) * fVar2;
  *(undefined4 *)(iVar5 + 0x360) = *(undefined4 *)(iVar5 + 0x2a0);
  *(undefined4 *)(iVar5 + 0x364) = *(undefined4 *)(iVar5 + 0x2a4);
  *(undefined4 *)(iVar5 + 0x35c) = *(undefined4 *)(iVar5 + 0x29c);
  *(undefined4 *)(iVar5 + 0x358) = *(undefined4 *)(iVar5 + 0x298);
  *(float *)(iVar5 + 0x370) = *(float *)(iVar5 + 0x2b0) * fVar1 - *(float *)(iVar5 + 0x290) * fVar2;
  *(float *)(iVar5 + 0x374) = *(float *)(iVar5 + 0x2b4) * fVar1 - *(float *)(iVar5 + 0x294) * fVar2;
  *(float *)(iVar5 + 0x36c) = *(float *)(iVar5 + 0x2ac) * fVar1 - *(float *)(iVar5 + 0x28c) * fVar2;
  *(float *)(iVar5 + 0x368) = *(float *)(iVar5 + 0x2a8) * fVar1 - *(float *)(iVar5 + 0x288) * fVar2;
  *(float *)(iVar5 + 0x378) = *(float *)(iVar5 + 0x2b8) * fVar3 - *(float *)(iVar5 + 0x278) * fVar4;
  *(float *)(iVar5 + 0x37c) = *(float *)(iVar5 + 700) * fVar3 - *(float *)(iVar5 + 0x27c) * fVar4;
  *(float *)(iVar5 + 0x380) = *(float *)(iVar5 + 0x2c0) * fVar3 - *(float *)(iVar5 + 0x280) * fVar4;
  *(float *)(iVar5 + 900) = *(float *)(iVar5 + 0x2c4) * fVar3 - *(float *)(iVar5 + 0x284) * fVar4;
  return;
}

