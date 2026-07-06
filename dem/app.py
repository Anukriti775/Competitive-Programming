import streamlit as st
import os

# Show terrain results if HTML exists
html_file_path = "outputs/terrain_risk_map.html"
if os.path.exists(html_file_path):
    with open(html_file_path, "r", encoding="utf-8") as f:
        html_content = f.read()
    st.components.v1.html(html_content, height=600)

# Show heatmap if PNG exists
heatmap_path = "outputs/heatmap.png"
if os.path.exists(heatmap_path):
    st.image(heatmap_path, caption="Risk Heatmap")
