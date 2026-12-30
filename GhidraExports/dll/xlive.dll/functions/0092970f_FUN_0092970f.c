// FUN_0092970f at 0092970f

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0092970f(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  int local_2494;
  int local_2490;
  int *local_248c;
  char local_2485;
  int local_2484;
  int local_2480;
  int local_247c;
  int local_2478;
  int local_2474;
  int local_2470;
  int local_246c;
  int local_2468;
  char local_2464 [412];
  undefined4 local_22c8 [153];
  char local_2064 [440];
  char local_1eac [4096];
  undefined4 local_eac;
  undefined4 local_d80 [65];
  char local_c7c [2048];
  char local_47c [188];
  undefined4 local_3c0 [46];
  undefined4 local_308;
  char local_268 [2];
  char acStack_266 [126];
  undefined4 local_1e8 [32];
  undefined4 local_168 [24];
  char local_108 [96];
  char local_a8 [60];
  char local_6c [60];
  undefined4 local_30 [5];
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_248c = param_3;
  uVar1 = FUN_0099d267();
  piVar9 = local_248c;
  if (DAT_00ab60dc != (int *)0x0) {
    *param_4 = local_248c;
    local_2478 = 0;
    local_2468 = 0;
    local_2470 = 0;
    pcVar6 = 
    "struct VSOUT\n{\n    float4 Position : POSITION;\n    float2 uvPosition[8] : TEXCOORD;\n};\n\nsampler2D TextureSampler[BB] : register(s0);\nuniform float4 Param[CC] : register(c0);\n\nfloat4 PS\n(\n    VSOUT Input\n) : COLOR\n{\n    float4 src;\n    float4 srcFactor;\n    float4 dest = 0;\n    float4 destFactor;\n\n"
    ;
    puVar4 = &local_eac;
    for (iVar7 = 0x4a; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar4 = puVar4 + 1;
    }
    local_2474 = 2;
    local_2484 = 2;
    local_246c = 2;
    local_2480 = 2;
    *(undefined2 *)puVar4 = *(undefined2 *)pcVar6;
    *(char *)((int)puVar4 + 2) = pcVar6[2];
    FUN_009290b6(local_1eac,
                 "\n//----------------------------------------------------\n// PixelShader pass %d:\n//\n%s"
                 ,param_1,&local_eac);
    if (piVar9 != (int *)0x0) {
      local_247c = 0x11;
      do {
        iVar7 = local_2468;
        local_2485 = piVar9 == local_248c;
        if ((*(byte *)(piVar9 + 2) & 4) == 0) {
          iVar8 = piVar9[1];
          if (iVar8 == 6) {
            if (((!(bool)local_2485) || (8 < local_246c)) ||
               ((0x20 < local_2478 + 5 || ((0x40 < local_2474 + 0x3e || (0x1f < local_2470 + 3))))))
            break;
            pcVar6 = 
            "    // Edge Detection\n    src = tex2D(TextureSampler[%d], Input.uvPosition[%d]);\n    dest += (abs(src - tex2D(TextureSampler[%d], Input.uvPosition[%d] + Param[%d].xy)) - 0.5f) * 1.2 + 0.5f;\n    dest += (abs(src - tex2D(TextureSampler[%d], Input.uvPosition[%d] + Param[%d].zw)) - 0.5f) * 1.2 + 0.5f;\n    dest += (abs(src - tex2D(TextureSampler[%d], Input.uvPosition[%d] + Param[%d].xy)) - 0.5f) * 1.2 + 0.5f;\n    dest += (abs(src - tex2D(TextureSampler[%d], Input.uvPosition[%d] + Param[%d].zw)) - 0.5f) * 1.2 + 0.5f;\n    dest = saturate(dot(float3(0.2125f, 0.7154f, 0.0721f), dest) * 5);\n    dest.a = src.r;\n\n"
            ;
            puVar4 = local_22c8;
            for (iVar8 = 0x98; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar4 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              puVar4 = puVar4 + 1;
            }
            bVar12 = param_1 != 0;
            *(undefined2 *)puVar4 = *(undefined2 *)pcVar6;
            iVar8 = local_2468 + 1;
            local_2478 = local_2478 + 5;
            local_2474 = local_2474 + 0x3e;
            local_2470 = local_2470 + 3;
            FUN_009290d4(local_c7c,local_22c8,bVar12,bVar12,bVar12,bVar12,local_2468,bVar12,bVar12,
                         local_2468,bVar12,bVar12,iVar8,bVar12,bVar12,iVar8);
            strcat_s(local_1eac,0x1000,local_c7c);
            piVar9[9] = local_2468;
            piVar9[10] = iVar8;
            local_2468 = iVar7 + 2;
          }
          else if (((iVar8 == 7) || (iVar8 == 8)) || (iVar8 == 9)) {
            if (((!(bool)local_2485) ||
                (local_2490 = (**(code **)(*piVar9 + 0x10))(), 8 < local_246c)) ||
               ((0x20 < local_2490 + local_2478 ||
                ((iVar7 = local_2474 + local_2490 * 2, 0x40 < iVar7 ||
                 (0x1f < local_2490 + local_2470)))))) break;
            pcVar6 = 
            "    // %s Gaussian Blur\n    for (int i=0; i<%d; ++i)\n    {\n        dest += Param[i].w * tex2D(TextureSampler[%d], Input.uvPosition[%d] + Param[i].xy);\n    }\n\n"
            ;
            puVar4 = &local_308;
            for (iVar8 = 0x27; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar4 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              puVar4 = puVar4 + 1;
            }
            *(undefined2 *)puVar4 = *(undefined2 *)pcVar6;
            *(char *)((int)puVar4 + 2) = pcVar6[2];
            pcVar6 = "Horizontal";
            if (piVar9[1] != 7) {
              pcVar6 = "Vertical";
            }
            local_2478 = local_2490 + local_2478;
            local_2474 = iVar7;
            local_2470 = local_2490 + local_2470;
            FUN_009290d4(local_c7c,&local_308,pcVar6,local_2490,param_1 != 0,param_1 != 0);
            strcat_s(local_1eac,0x1000,local_c7c);
            if (0 < local_2490) {
              piVar5 = piVar9 + 9;
              iVar7 = local_2490;
              do {
                iVar8 = local_2468 + 1;
                *piVar5 = local_2468;
                piVar5 = piVar5 + 1;
                iVar7 = iVar7 + -1;
                local_2468 = iVar8;
              } while (iVar7 != 0);
            }
          }
          else {
            if ((iVar8 != 1) && ((bool)local_2485)) {
              if ((8 < local_246c) ||
                 (((0x20 < local_2478 + 1 || (0x40 < local_2474)) || (0x1f < local_2470 + 1))))
              break;
              iVar7 = 0xf;
              if (param_1 == 0) {
                pcVar6 = local_a8;
                pcVar10 = "    dest = tex2D(TextureSampler[0], Input.uvPosition[0]);\n\n";
              }
              else {
                pcVar6 = local_6c;
                pcVar10 = "    dest = tex2D(TextureSampler[1], Input.uvPosition[1]);\n\n";
              }
              pcVar11 = pcVar6;
              for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
                pcVar10 = pcVar10 + 4;
                pcVar11 = pcVar11 + 4;
              }
              local_2478 = local_2478 + 1;
              local_2470 = local_2470 + 1;
              strcat_s(local_1eac,0x1000,pcVar6);
            }
            iVar7 = piVar9[1];
            if (iVar7 == 1) {
              if (local_2485 == '\0') {
                if (piVar9[0x29] == 0) {
                  if (((local_246c < 8) && (local_2478 + 1 < 0x21)) &&
                     ((local_2474 + 6 < 0x41 && (local_2470 + 1 < 0x20)))) {
                    local_246c = local_246c + 1;
                    iVar7 = piVar9[0x3a];
                    pcVar6 = 
                    "    // Texture Sample\n    src  = tex2D(TextureSampler[0], Input.uvPosition[%d])*Param[%d];\n    dest = src*(%s) + dest*(%s);\n\n"
                    ;
                    puVar4 = local_1e8;
                    for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
                      *puVar4 = *(undefined4 *)pcVar6;
                      pcVar6 = pcVar6 + 4;
                      puVar4 = puVar4 + 1;
                    }
                    *(undefined2 *)puVar4 = *(undefined2 *)pcVar6;
                    local_2478 = local_2478 + 1;
                    local_2474 = local_2474 + 6;
                    local_2470 = local_2470 + 1;
                    uVar2 = FUN_009283e5(iVar7);
                    uVar3 = FUN_009283e5(piVar9[0x39]);
                    puVar4 = local_1e8;
LAB_00929cab:
                    FUN_009290d4(local_c7c,puVar4,local_2480,local_2468,uVar3,uVar2);
                    strcat_s(local_1eac,0x1000,local_c7c);
LAB_00929b34:
                    local_2480 = local_2480 + 1;
                    piVar9[7] = local_247c;
                    local_247c = local_247c + 4;
                    goto LAB_00929fca;
                  }
                  break;
                }
                if (((7 < local_246c) || (0x20 < local_2478 + 1)) ||
                   ((0x40 < local_2474 + 6 || (0x1f < local_2470 + 1)))) break;
                local_246c = local_246c + 1;
                iVar7 = piVar9[0x3a];
                pcVar6 = 
                "    // Texture Sample\n    src  = tex2D(TextureSampler[%d], Input.uvPosition[%d])*Param[%d];\n    dest = src*(%s) + dest*(%s);\n\n"
                ;
                pcVar10 = local_268;
                for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar10 = pcVar10 + 4;
                }
                *(undefined2 *)pcVar10 = *(undefined2 *)pcVar6;
                pcVar10[2] = pcVar6[2];
                local_2478 = local_2478 + 1;
                local_2474 = local_2474 + 6;
                local_2470 = local_2470 + 1;
                uVar2 = FUN_009283e5(iVar7);
                uVar3 = FUN_009283e5(piVar9[0x39]);
                pcVar6 = local_268;
LAB_00929be5:
                FUN_009290d4(local_c7c,pcVar6,local_2484,local_2480,local_2468,uVar3,uVar2);
                strcat_s(local_1eac,0x1000,local_c7c);
              }
              else {
                if (param_1 != 0) {
                  if (param_1 < 1) goto LAB_0092a0cf;
                  if (piVar9[0x29] == 0) {
                    if ((((local_246c < 8) && (local_2478 + 2 < 0x21)) && (local_2474 + 6 < 0x41))
                       && (local_2470 + 1 < 0x20)) {
                      local_246c = local_246c + 1;
                      iVar7 = piVar9[0x3a];
                      pcVar6 = 
                      "    // Texture Sample\n    dest = tex2D(TextureSampler[1], Input.uvPosition[1]);\n    src  = tex2D(TextureSampler[0], Input.uvPosition[%d])*Param[%d];\n    dest = src*(%s) + dest*(%s);\n\n"
                      ;
                      puVar4 = local_3c0;
                      for (iVar8 = 0x2e; iVar8 != 0; iVar8 = iVar8 + -1) {
                        *puVar4 = *(undefined4 *)pcVar6;
                        pcVar6 = pcVar6 + 4;
                        puVar4 = puVar4 + 1;
                      }
                      local_2478 = local_2478 + 2;
                      local_2474 = local_2474 + 6;
                      local_2470 = local_2470 + 1;
                      uVar2 = FUN_009283e5(iVar7);
                      uVar3 = FUN_009283e5(piVar9[0x39]);
                      puVar4 = local_3c0;
                      goto LAB_00929cab;
                    }
                  }
                  else if (((local_246c < 8) && (local_2478 + 2 < 0x21)) &&
                          ((local_2474 + 7 < 0x41 && (local_2470 + 1 < 0x20)))) {
                    local_246c = local_246c + 1;
                    iVar7 = piVar9[0x3a];
                    pcVar6 = 
                    "    // Texture Sample\n    dest = tex2D(TextureSampler[1], Input.uvPosition[1]);\n    src  = tex2D(TextureSampler[%d], Input.uvPosition[%d])*Param[%d];\n    dest = src*(%s) + dest*(%s);\n\n"
                    ;
                    pcVar10 = local_47c;
                    for (iVar8 = 0x2e; iVar8 != 0; iVar8 = iVar8 + -1) {
                      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
                      pcVar6 = pcVar6 + 4;
                      pcVar10 = pcVar10 + 4;
                    }
                    *pcVar10 = *pcVar6;
                    local_2478 = local_2478 + 2;
                    local_2474 = local_2474 + 7;
                    local_2470 = local_2470 + 1;
                    uVar2 = FUN_009283e5(iVar7);
                    uVar3 = FUN_009283e5(piVar9[0x39]);
                    pcVar6 = local_47c;
                    goto LAB_00929be5;
                  }
                  break;
                }
                if (piVar9[0x29] == 0) {
                  if (((local_246c < 8) && (local_2478 + 1 < 0x21)) &&
                     ((local_2474 + 1 < 0x41 && (local_2470 + 1 < 0x20)))) {
                    local_246c = local_246c + 1;
                    pcVar6 = 
                    "    // Texture Sample\n    dest = tex2D(TextureSampler[0], Input.uvPosition[%d])*Param[%d];\n\n"
                    ;
                    pcVar10 = local_108;
                    for (iVar7 = 0x17; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
                      pcVar6 = pcVar6 + 4;
                      pcVar10 = pcVar10 + 4;
                    }
                    *pcVar10 = *pcVar6;
                    local_2478 = local_2478 + 1;
                    local_2474 = local_2474 + 1;
                    local_2470 = local_2470 + 1;
                    FUN_009290d4(local_c7c,local_108,local_2480,local_2468);
                    strcat_s(local_1eac,0x1000,local_c7c);
                    goto LAB_00929b34;
                  }
                  break;
                }
                if ((((7 < local_246c) || (0x20 < local_2478 + 1)) || (0x40 < local_2474 + 1)) ||
                   (0x1f < local_2470 + 1)) break;
                local_246c = local_246c + 1;
                pcVar6 = 
                "    // Texture Sample\n    dest = tex2D(TextureSampler[%d], Input.uvPosition[%d])*Param[%d];\n\n"
                ;
                puVar4 = local_168;
                for (iVar7 = 0x17; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar4 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  puVar4 = puVar4 + 1;
                }
                *(undefined2 *)puVar4 = *(undefined2 *)pcVar6;
                local_2478 = local_2478 + 1;
                local_2474 = local_2474 + 1;
                local_2470 = local_2470 + 1;
                FUN_009290d4(local_c7c,local_168,local_2484,local_2480,local_2468);
                strcat_s(local_1eac,0x1000,local_c7c);
              }
              local_2480 = local_2480 + 1;
              piVar9[7] = local_247c;
              piVar9[8] = local_2484;
              local_2484 = local_2484 + 1;
              local_247c = local_247c + 4;
            }
            else {
              if (iVar7 == 3) {
                if (((local_246c < 9) && (local_2478 < 0x21)) &&
                   ((local_2474 + 0x19 < 0x41 && (local_2470 + 2 < 0x20)))) {
                  pcVar6 = 
                  "    {\n        // Bright Pass\n        float Luminance = 0.08f;\n        float fMiddleGray = 0.18f;\n        float fWhiteCutoff = 0.8f;\n        float3 ColorOut = dest.rgb;\n        ColorOut *= fMiddleGray / (Luminance + 0.001f);\n        ColorOut *= (1.0f + (ColorOut / (fWhiteCutoff * fWhiteCutoff)));\n        ColorOut -= 5.0f;\n        ColorOut = max(ColorOut, 0.0f);\n        ColorOut /= (10.0f + ColorOut);\n        dest.rgb = ColorOut;\n\n    }\n"
                  ;
                  pcVar10 = local_2064;
                  for (iVar7 = 0x6e; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
                    pcVar6 = pcVar6 + 4;
                    pcVar10 = pcVar10 + 4;
                  }
                  local_2474 = local_2474 + 0x19;
                  local_2470 = local_2470 + 2;
                  strcat_s(local_1eac,0x1000,local_2064);
                  goto LAB_0092a0cf;
                }
                break;
              }
              if (iVar7 == 4) {
                if ((((8 < local_246c) || (0x20 < local_2478)) || (0x40 < local_2474 + 4)) ||
                   (0x1f < local_2470 + 1)) break;
                pcVar6 = 
                "    {\n        // Grayscale\n        float4 gray = dot((float3)dest, float3(0.3f, 0.59f, 0.11f));\n        float3 invGrayAmount = float3(1-Param[%d].r, 1-Param[%d].g, 1-Param[%d].b);\n        dest.rgb = dest.rgb * invGrayAmount + gray.rgb * Param[%d].rgb;\n    }\n\n"
                ;
                puVar4 = local_d80;
                for (iVar7 = 0x41; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar4 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  puVar4 = puVar4 + 1;
                }
                local_2474 = local_2474 + 4;
                local_2470 = local_2470 + 1;
                FUN_009290d4(local_c7c,local_d80,local_2468,local_2468,local_2468,local_2468,
                             local_2468);
                strcat_s(local_1eac,0x1000,local_c7c);
              }
              else {
                if (((iVar7 != 5) || (8 < local_246c)) ||
                   ((0x20 < local_2478 || ((0x40 < local_2474 + 1 || (0x1f < local_2470 + 1))))))
                break;
                pcVar6 = "    // Recolor\n    dest *= Param[%d];\n\n";
                puVar4 = local_30;
                for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar4 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  puVar4 = puVar4 + 1;
                }
                local_2474 = local_2474 + 1;
                local_2470 = local_2470 + 1;
                FUN_009290d4(local_c7c,local_30,local_2468);
                strcat_s(local_1eac,0x1000,local_c7c);
              }
            }
LAB_00929fca:
            piVar9[9] = local_2468;
            local_2468 = local_2468 + 1;
          }
        }
LAB_0092a0cf:
        piVar9 = (int *)piVar9[6];
      } while (piVar9 != (int *)0x0);
    }
    pcVar6 = "    return dest;\n}\n";
    pcVar10 = local_1c;
    for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar10 = pcVar10 + 4;
    }
    strcat_s(local_1eac,0x1000,local_1c);
    FUN_009290f2(local_2464,"// num coords/texinstr/alu/const : %d / %d / %d / %d\n",local_246c,
                 local_2478,local_2474,local_2470);
    strcat_s(local_1eac,0x1000,local_2464);
    pcVar6 = strstr(local_1eac,"BB");
    if (pcVar6 != (char *)0x0) {
      if (local_2484 / 10 == 0) {
        *pcVar6 = ' ';
      }
      else {
        *pcVar6 = (char)(local_2484 / 10) + '0';
      }
      pcVar6[1] = (char)(local_2484 % 10) + '0';
    }
    pcVar6 = strstr(local_1eac,"CC");
    if (pcVar6 != (char *)0x0) {
      iVar7 = local_2468;
      if (local_2468 < 1) {
        iVar7 = 1;
      }
      if (iVar7 / 10 == 0) {
        *pcVar6 = ' ';
      }
      else {
        *pcVar6 = (char)(iVar7 / 10) + '0';
      }
      pcVar6[1] = (char)(iVar7 % 10) + '0';
    }
    local_2494 = 0;
    *param_4 = piVar9;
    iVar7 = FUN_0092964c(param_2,local_1eac,&DAT_00406640,1,&local_2494,uVar1);
    piVar9 = local_248c;
    if (-1 < iVar7) {
      local_248c[5] = local_2494;
      piVar5 = DAT_00ab60d8;
      local_248c[4] = (int)DAT_00ab60d8;
      (**(code **)(*piVar5 + 4))(piVar5);
      piVar5 = DAT_00ab60dc;
      piVar9[3] = (int)DAT_00ab60dc;
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  FUN_0045228a();
  return;
}

