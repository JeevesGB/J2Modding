// FUN_005d2ff0 at 005d2ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d2ff0(undefined4 *param_1)

{
  char cVar1;
  int *in_EAX;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int *piStack_a74;
  uint uStack_a70;
  undefined1 auStack_a6c [4];
  undefined1 auStack_a68 [4];
  uint uStack_a64;
  char acStack_a60 [4];
  undefined1 local_a5c [172];
  char acStack_9b0 [351];
  char cStack_851;
  char acStack_850 [1024];
  char acStack_450 [1100];
  
  (**(code **)(*(int *)*param_1 + 0x14))(local_a5c);
  uVar7 = uStack_a64;
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  in_EAX[1] = uVar7;
  if (uVar7 == 0) {
    *in_EAX = 0;
  }
  else {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(uVar7 * 4,0x10,0,0,piVar2);
    *in_EAX = iVar3;
  }
  if (uStack_a64 != 0) {
    uVar7 = 0;
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(auStack_a6c,4);
      (**(code **)(*(int *)*param_1 + 0x14))(&DAT_007d6610);
      if (DAT_007a0ce4 != 0) {
        iVar3 = (**(code **)(**(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8) + 0x16c))();
        if (iVar3 != 0) {
          *(undefined4 *)(uVar7 * 4 + *in_EAX) = 0;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uStack_a64);
  }
  (**(code **)(*(int *)*param_1 + 0x14))(auStack_a68,4);
  uVar7 = uStack_a70;
  uVar8 = 0;
  if (in_EAX[3] != 0) {
    FUN_0056e3b0(in_EAX[3]);
  }
  in_EAX[4] = uVar7;
  if (uVar7 == 0) {
    in_EAX[3] = 0;
  }
  else {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(uVar7 * 4,0x10,0,0,piVar2);
    in_EAX[3] = iVar3;
  }
  if (uStack_a70 != 0) {
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(auStack_a68,4);
      (**(code **)(*(int *)*param_1 + 0x14))(&DAT_007d6610,uStack_a70);
      if (DAT_007a0ce4 != 0) {
        iVar3 = (**(code **)(**(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8) + 0x1a8))();
        if (iVar3 == -0x7789f794) {
          piStack_a74 = (int *)0x1;
        }
        else if (iVar3 == -0x7789fe84) {
          piStack_a74 = (int *)0x2;
        }
        else if (iVar3 == -0x7ff8fff2) {
          piStack_a74 = (int *)0x3;
        }
        else if (iVar3 == 0) goto LAB_005d31de;
        FUN_004320d2();
        *(undefined4 *)(uVar8 * 4 + in_EAX[3]) = 0;
      }
LAB_005d31de:
      uVar8 = uVar8 + 1;
    } while (uVar8 < uStack_a70);
  }
  if (DAT_007a0cf0 == 0) {
    pcVar4 = 
    "struct VSOUT { float4 Position : POSITION; float2 BaseUV : TEXCOORD0; half4 Colour : TEXCOORD1; }; VSOUT VShader( float4 Position : POSITION0, half4 Colour : COLOR0, float2 TexCoord : TEXCOORD0) { VSOUT OUT; OUT.Position = (Position *"
    ;
    pcVar9 = acStack_9b0;
    for (iVar3 = 0x3a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    *(undefined2 *)pcVar9 = *(undefined2 *)pcVar4;
    piStack_a74 = (int *)0x0;
    pcVar9[2] = pcVar4[2];
    pcVar4 = "+ float4(-1,1,0,1)); OUT.BaseUV = TexCoord; OUT.Colour = Colour; return OUT; } ";
    pcVar9 = acStack_a60;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    FUN_00570730(0,acStack_450,"float4(%f,%f,0,0)");
    iVar3 = 0;
    do {
      pcVar4 = acStack_9b0 + iVar3;
      acStack_850[iVar3] = *pcVar4;
      iVar3 = iVar3 + 1;
    } while (*pcVar4 != '\0');
    pcVar4 = acStack_450;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar7 = (int)pcVar4 - (int)acStack_450;
    pcVar4 = &cStack_851;
    do {
      pcVar9 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    pcVar9 = acStack_450;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar7 = uVar7 & 3; pcVar5 = acStack_a60, uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar4 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar4 = pcVar4 + 1;
    }
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar7 = (int)pcVar5 - (int)acStack_a60;
    pcVar4 = &cStack_851;
    do {
      pcVar9 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar9 != '\0');
    pcVar9 = acStack_a60;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar4 = pcVar4 + 4;
    }
    pcVar5 = acStack_850;
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar4 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar4 = pcVar4 + 1;
    }
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    D3DXCompileShader(acStack_850,pcVar5 + (1 - (int)(acStack_850 + 1)),0,0,"VShader","vs_3_0",0,
                      &piStack_a74,0,0);
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar3 = *piVar2;
    uVar6 = (**(code **)(*piStack_a74 + 0xc))(piStack_a74,&DAT_007a0cf0);
    (**(code **)(iVar3 + 0x16c))(piVar2,uVar6);
    (**(code **)(_DAT_00000004 + 8))(4);
  }
  if (DAT_007a0cf4 == 0) {
    pcVar4 = acStack_a60;
    pcVar9 = 
    "sampler2D BaseTexture; float4 PShader(float4 Position : POSITION, float2 BaseUV : TEXCOORD0) : COLOR { half4 ret = tex2D( BaseTexture, BaseUV); ret.rgb *= ret.a; return ret; }"
    ;
    pcVar5 = acStack_a60;
    for (iVar3 = 0x2c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar5 = pcVar5 + 4;
    }
    piStack_a74 = (int *)0x0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    D3DXCompileShader(acStack_a60,pcVar4 + (1 - (int)(acStack_a60 + 1)),0,0,"PShader","ps_3_0",0,
                      &piStack_a74,0,0);
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar3 = *piVar2;
    uVar6 = (**(code **)(*piStack_a74 + 0xc))(piStack_a74,&DAT_007a0cf4);
    (**(code **)(iVar3 + 0x1a8))(piVar2,uVar6);
    (**(code **)(_DAT_00000004 + 8))(4);
  }
  if (DAT_007a0cf8 == 0) {
    pcVar4 = acStack_9b0;
    pcVar9 = 
    "struct VSOUT { float4 Position : POSITION; float2 BaseUV : TEXCOORD0; half4 Colour : TEXCOORD1; }; VSOUT VShader( float4 Position : POSITION0, half4 Colour : COLOR0, float2 TexCoord : TEXCOORD0) { VSOUT OUT; OUT.Position = float4( (Position.x*2)-1, 1-(Position.y*2), Position.z, Position.w ); OUT.BaseUV = TexCoord; OUT.Colour = Colour; return OUT; } "
    ;
    pcVar5 = acStack_9b0;
    for (iVar3 = 0x58; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar5 = pcVar5 + 4;
    }
    piStack_a74 = (int *)0x0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    D3DXCompileShader(acStack_9b0,pcVar4 + (1 - (int)(acStack_9b0 + 1)),0,0,"VShader","vs_3_0",0,
                      &piStack_a74,0,0);
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar3 = *piVar2;
    uVar6 = (**(code **)(*piStack_a74 + 0xc))(piStack_a74,&DAT_007a0cf8);
    (**(code **)(iVar3 + 0x16c))(piVar2,uVar6);
    (**(code **)(_DAT_00000004 + 8))(4);
  }
  if (DAT_007a0cfc == 0) {
    pcVar4 = acStack_a60;
    pcVar9 = 
    "sampler2D BaseTexture; half4 PShader(float4 Position : POSITION, float2 BaseUV : TEXCOORD0) : COLOR { return tex2D( BaseTexture, BaseUV); }"
    ;
    pcVar5 = acStack_a60;
    for (iVar3 = 0x23; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar5 = pcVar5 + 4;
    }
    piStack_a74 = (int *)0x0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    D3DXCompileShader(acStack_a60,pcVar4 + (1 - (int)(acStack_a60 + 1)),0,0,"PShader","ps_3_0",0,
                      &piStack_a74,0,0);
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar3 = *piVar2;
    uVar6 = (**(code **)(*piStack_a74 + 0xc))(piStack_a74,&DAT_007a0cfc);
    (**(code **)(iVar3 + 0x1a8))(piVar2,uVar6);
    (**(code **)(_DAT_00000004 + 8))(4);
  }
  (**(code **)(*(int *)*param_1 + 0x14))(&uStack_a64,4);
  return;
}

